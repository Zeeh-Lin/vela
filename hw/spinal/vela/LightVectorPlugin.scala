package vela

/*
 * LightVectorPlugin 后续演进路线图：
 * 1. 先让 laneCount 真正参与执行路径，补上 lane 阵列、分批调度和多周期完成机制。
 * 2. 再把 dot 从全组合归约改成更可扩展的多周期或流水化实现，缩短关键路径。
 * 3. 明确 read/exec 的边界和写回语义，例如超出 vl 的读取行为、非 dot 指令是否真的写回 rd。
 * 4. 当向量规模继续增大时，把 bank 从寄存器阵列演进为更合适的存储结构，并补充更多 bank / mask 能力。
 */

import spinal.core._
import vexriscv.plugin.{CsrInterface, Plugin}
import vexriscv.{DecoderService, Stageable, VexRiscv}

object LightVectorPlugin {
  // 这三个 CSR 是软件和向量插件之间的最小控制面：
  // VSETVL 用来设定当前有效向量长度；
  // VSTATUS 用来让软件轮询“是否完成”以及当前生效配置；
  // VINFO 用来暴露硬件的静态能力，避免软件把这些参数硬编码死。
  val VSETVL_CSR = 0xB10
  val VSTATUS_CSR = 0xB11
  val VINFO_CSR = 0xB12

  // 单独划一段 funct7 空间给这组自定义指令，核心目的是避免和标准 R-type 操作撞码，
  // 这样 decode 阶段才能稳定地区分“普通整数指令”和“轻量向量指令”。
  val FunctWrite0 = 0x28
  val FunctWrite1 = 0x29
  val FunctWrite2 = 0x2A
  val FunctRead0 = 0x2C
  val FunctRead1 = 0x2D
  val FunctRead2 = 0x2E
  val FunctExecAdd = 0x30
  val FunctExecMul = 0x31
  val FunctExecMacc = 0x32
  val FunctExecDot = 0x33

  val KindWidth = 2
  val KindNone = 0
  val KindWrite = 1
  val KindRead = 2
  val KindExec = 3

  val OpWidth = 2
  val OpAdd = 0
  val OpMul = 1
  val OpMacc = 2
  val OpDot = 3

  def customOpcode(funct7: Int): MaskedLiteral = {
    val bits = String.format("%7s", Integer.toBinaryString(funct7)).replace(' ', '0')
    // 统一复用 custom-0 opcode，只靠 funct7 区分子操作。
    // 这种做法实现最简单，适合原型验证；代价是这套编码属于私有扩展，不兼容标准 RVV。
    MaskedLiteral(s"${bits}----------000-----0001011")
  }
}

class LightVectorPlugin(val laneCount: Int = 2, val maxVectorLen: Int = 8) extends Plugin[VexRiscv] {
  import LightVectorPlugin._

  assert(laneCount > 0)
  assert(maxVectorLen > 0)

  // 这些引用专门给顶层或 testbench 做可观测性导出。
  // 插件内部状态默认封装在 VexRiscv 插件层次里，不单独透出的话，
  // 外部很难调试“最近一条向量指令做了什么”。
  var debugVlCsr: UInt = null
  var debugDoneSticky: Bool = null
  var debugVectorBanks: Vec[Vec[UInt]] = null
  var debugLastValid: Bool = null
  var debugLastFiring: Bool = null
  var debugLastKind: UInt = null
  var debugLastBank: UInt = null
  var debugLastOp: UInt = null
  var debugLastWriteIndex: UInt = null
  var debugLastReadIndex: UInt = null
  var debugLastWriteAccepted: Bool = null
  var debugLastReadAccepted: Bool = null
  var debugLastExecAccepted: Bool = null
  var debugLastReadData: Bits = null
  var debugLastRs1: UInt = null
  var debugLastRs2: UInt = null

  // 通过 Stageable 把 decode 得到的“向量指令元信息”沿流水线传到 execute。
  // 后级直接消费分类结果，避免重复解析机器码，插件和主流水线也更容易解耦。
  object VECTOR_KIND extends Stageable(UInt(KindWidth bits))
  object VECTOR_BANK extends Stageable(UInt(2 bits))
  object VECTOR_OP extends Stageable(UInt(OpWidth bits))

  override def setup(pipeline: VexRiscv): Unit = {
    import pipeline.config._

    // 普通整数指令也会经过同一套流水线，因此这些自定义控制信号必须有默认值，
    // 否则后级向量逻辑容易看到未定义输入。
    val decoderService = pipeline.service(classOf[DecoderService])
    decoderService.addDefault(VECTOR_KIND, U(KindNone, KindWidth bits))
    decoderService.addDefault(VECTOR_BANK, U(0, 2 bits))
    decoderService.addDefault(VECTOR_OP, U(0, OpWidth bits))

    def addWrite(funct7: Int, bank: Int): Unit = {
      // 写向量元素时复用标量寄存器接口：
      // rs1 携带写入数据，rs2 携带元素下标。
      // 这样可以用最小 ISA 代价把“标量 <-> 向量 bank”桥接起来，便于 bring-up 和调试。
      decoderService.add(
        key = customOpcode(funct7),
        List(
          VECTOR_KIND -> U(KindWrite, KindWidth bits),
          VECTOR_BANK -> U(bank, 2 bits),
          RS1_USE -> True,
          RS2_USE -> True
        )
      )
    }

    def addRead(funct7: Int, bank: Int): Unit = {
      // 读 bank 后直接写回通用寄存器 rd，软件最容易消费。
      // 这样向量 bank 既能做运算源，也能像可观察寄存器文件一样被读出来验证。
      // 设置 bypassable 是为了减少紧随其后的标量指令等待。
      decoderService.add(
        key = customOpcode(funct7),
        List(
          VECTOR_KIND -> U(KindRead, KindWidth bits),
          VECTOR_BANK -> U(bank, 2 bits),
          RS1_USE -> True,
          REGFILE_WRITE_VALID -> True,
          BYPASSABLE_EXECUTE_STAGE -> True,
          BYPASSABLE_MEMORY_STAGE -> True
        )
      )
    }

    // 所有 exec 指令都声明自己会写回 rd。
    // dot 需要返回标量结果；其余算子当前虽然主要把结果写到 bank2，
    // 但保留统一写回路径能简化 decode 和流水线集成。
    // TODO: 将“写回 rd”和“只更新向量状态”区分成更细的指令语义。
    def addExec(funct7: Int, op: Int): Unit = {
      decoderService.add(
        key = customOpcode(funct7),
        List(
          VECTOR_KIND -> U(KindExec, KindWidth bits),
          VECTOR_OP -> U(op, OpWidth bits),
          REGFILE_WRITE_VALID -> True
        )
      )
    }

    addWrite(funct7 = FunctWrite0, bank = 0)
    addWrite(funct7 = FunctWrite1, bank = 1)
    addWrite(funct7 = FunctWrite2, bank = 2)

    addRead(funct7 = FunctRead0, bank = 0)
    addRead(funct7 = FunctRead1, bank = 1)
    addRead(funct7 = FunctRead2, bank = 2)

    addExec(funct7 = FunctExecAdd, op = OpAdd)
    addExec(funct7 = FunctExecMul, op = OpMul)
    addExec(funct7 = FunctExecMacc, op = OpMacc)
    addExec(funct7 = FunctExecDot, op = OpDot)
  }

  override def build(pipeline: VexRiscv): Unit = {
    import pipeline._
    import pipeline.config._

    val indexWidth = log2Up(maxVectorLen)
    val vlWidth = log2Up(maxVectorLen + 1)

    val state = pipeline plug new Area {
      def mkBankCell() = {
        // 每个元素都直接做成独立寄存器，而不是 SRAM。
        // 当前目标更偏向小规模原型和仿真可见性，寄存器实现最直观。
        // TODO: 当 maxVectorLen 变大时，评估改成 SRAM/多端口存储体以降低面积和布线压力。
        val cell = Reg(UInt(32 bits)) init (0)
        cell.addAttribute(Verilator.public)
        cell
      }

      // 固定 3 个 bank，足够覆盖当前“两个输入向量 + 一个结果向量”的最小数据流。
      // 这样可以先把 add/mul/macc/dot 这组基本算子闭环跑通，而不是一开始就做通用寄存器堆。
      // TODO: 如果要扩展成更通用的向量架构，需要补充更多 bank、掩码支持和更灵活的读写端口。
      val vectorBanks = Vec.fill(3)(Vec.fill(maxVectorLen)(mkBankCell()))

      val vlDefault = math.min(maxVectorLen, 4)
      val vlCsr = Reg(UInt(32 bits)) init (vlDefault)
      val doneSticky = Reg(Bool()) init (False)
      vlCsr.addAttribute(Verilator.public)
      doneSticky.addAttribute(Verilator.public)

      val dbgLastValid = Reg(Bool()) init (False)
      val dbgLastFiring = Reg(Bool()) init (False)
      val dbgLastKind = Reg(UInt(KindWidth bits)) init (0)
      val dbgLastBank = Reg(UInt(2 bits)) init (0)
      val dbgLastOp = Reg(UInt(OpWidth bits)) init (0)
      val dbgLastWriteIndex = Reg(UInt(indexWidth max 1 bits)) init (0)
      val dbgLastReadIndex = Reg(UInt(indexWidth max 1 bits)) init (0)
      val dbgLastWriteAccepted = Reg(Bool()) init (False)
      val dbgLastReadAccepted = Reg(Bool()) init (False)
      val dbgLastExecAccepted = Reg(Bool()) init (False)
      val dbgLastReadData = Reg(Bits(32 bits)) init (0)
      val dbgLastRs1 = Reg(UInt(32 bits)) init (0)
      val dbgLastRs2 = Reg(UInt(32 bits)) init (0)

      // “最近一次操作”调试寄存器的价值在于解释行为原因，而不只是展示最后结果。
      // 对流水线插件来说，看到某条指令为什么没被接受，往往比看到 bank 最终值更重要。
      Seq(
        dbgLastValid,
        dbgLastFiring,
        dbgLastKind,
        dbgLastBank,
        dbgLastOp,
        dbgLastWriteIndex,
        dbgLastReadIndex,
        dbgLastWriteAccepted,
        dbgLastReadAccepted,
        dbgLastExecAccepted,
        dbgLastReadData,
        dbgLastRs1,
        dbgLastRs2
      ).foreach(_.addAttribute(Verilator.public))

      def effectiveVlFrom(raw: UInt): UInt = {
        val clamped = UInt(vlWidth bits)
        clamped := raw(vlWidth - 1 downto 0).resized
        when(raw > U(maxVectorLen, 32 bits)) {
          clamped := U(maxVectorLen, vlWidth bits)
        }
        clamped
      }

      // 对软件写入的 vl 做饱和裁剪，防止插件内部按非法长度访问 bank。
      // 即使软件配置错误，也尽量让硬件退化为“受限但可定义”的行为，而不是越界。
      val csrService = pipeline.service(classOf[CsrInterface])

      // VSETVL 的本质作用是把“当前工作向量长度”从硬编码常量变成运行时可配置状态。
      // 不同工作负载长度不同，硬件能力上限 maxVectorLen 和本次实际参与计算的 vl 应该分离。
      csrService.rw(VSETVL_CSR, vlCsr)

      val status = Bits(32 bits)
      status := 0
      status(1) := doneSticky
      status(15 downto 8) := B(laneCount, 8 bits)
      status(23 downto 16) := effectiveVlFrom(vlCsr).asBits.resized
      csrService.r(VSTATUS_CSR, status)
      csrService.onRead(VSTATUS_CSR) {
        doneSticky := False
      }
      csrService.onWrite(VSTATUS_CSR) {
        doneSticky := False
      }
      // doneSticky 设计成“读/写状态寄存器即清零”，便于软件做简单轮询确认。
      // TODO: 如果以后支持多条未决向量操作或中断，考虑把单 bit sticky 标志扩展成更细粒度的状态机制。

      val info = Bits(32 bits)
      info := 0
      info(7 downto 0) := B(maxVectorLen, 8 bits)
      info(15 downto 8) := B(laneCount, 8 bits)
      info(23 downto 16) := B(32, 8 bits)
      csrService.r(VINFO_CSR, info)
      // VINFO 只负责告诉软件“这块硬件大概长什么样”，不直接参与运算路径。
      // 把静态能力查询独立出来后，软件不需要依赖编译期常量就能适配不同配置。
    }

    debugVlCsr = state.vlCsr
    debugDoneSticky = state.doneSticky
    debugVectorBanks = state.vectorBanks
    debugLastValid = state.dbgLastValid
    debugLastFiring = state.dbgLastFiring
    debugLastKind = state.dbgLastKind
    debugLastBank = state.dbgLastBank
    debugLastOp = state.dbgLastOp
    debugLastWriteIndex = state.dbgLastWriteIndex
    debugLastReadIndex = state.dbgLastReadIndex
    debugLastWriteAccepted = state.dbgLastWriteAccepted
    debugLastReadAccepted = state.dbgLastReadAccepted
    debugLastExecAccepted = state.dbgLastExecAccepted
    debugLastReadData = state.dbgLastReadData
    debugLastRs1 = state.dbgLastRs1
    debugLastRs2 = state.dbgLastRs2

    execute plug new Area {
      val rs1 = execute.input(RS1).asUInt
      val rs2 = execute.input(RS2).asUInt

      val isWrite = execute.input(VECTOR_KIND) === U(KindWrite, KindWidth bits)
      val isRead = execute.input(VECTOR_KIND) === U(KindRead, KindWidth bits)
      val isExec = execute.input(VECTOR_KIND) === U(KindExec, KindWidth bits)

      // 下标直接取自通用寄存器低位，目的是让指令编码保持极简。
      // 当前插件更像“轻量原型”，先复用现有 rs1/rs2 语义，减少额外 ISA 设计负担。
      // TODO: 更完整的实现可以定义明确的索引格式、越界策略，甚至支持 stride 和 mask。
      val writeIndex = if (indexWidth == 0) U(0, 1 bits) else rs2(indexWidth - 1 downto 0)
      val readIndex = if (indexWidth == 0) U(0, 1 bits) else rs1(indexWidth - 1 downto 0)

      val effectiveVl = state.effectiveVlFrom(state.vlCsr)
      val dotContrib = Vec.fill(maxVectorLen)(UInt(32 bits))
      dotContrib.foreach(_ := 0)
      val readData = state.vectorBanks(execute.input(VECTOR_BANK))(readIndex).asBits

      // dot 在这里被做成“全长度组合展开 + 组合归约”。
      // maxVectorLen 目前很小，这种写法最直接，也最容易和仿真结果一一对照。
      // TODO: 向量长度增大后，改成按 lane 分批计算，再做多周期或流水化归约，避免组合路径过长。
      for (index <- 0 until maxVectorLen) {
        when(U(index, vlWidth bits) < effectiveVl) {
          dotContrib(index) := (state.vectorBanks(0)(index) * state.vectorBanks(1)(index)).resized
        }
      }
      val dotResult = dotContrib.reduceLeft((left, right) => (left + right).resized)

      // 这些调试字段记录 execute 级最近一拍看到了什么。
      // 以后排查问题时，可以先看“decode 是否分类正确、索引是否正确、是否被接受”，
      // 不用一上来就盯着 bank 内容猜测问题。
      state.dbgLastValid := execute.arbitration.isValid
      state.dbgLastFiring := execute.arbitration.isFiring
      state.dbgLastKind := execute.input(VECTOR_KIND)
      state.dbgLastBank := execute.input(VECTOR_BANK)
      state.dbgLastOp := execute.input(VECTOR_OP)
      state.dbgLastWriteIndex := writeIndex.resized
      state.dbgLastReadIndex := readIndex.resized
      state.dbgLastWriteAccepted := False
      state.dbgLastReadAccepted := False
      state.dbgLastExecAccepted := False
      state.dbgLastReadData := readData
      state.dbgLastRs1 := rs1
      state.dbgLastRs2 := rs2

      // 这里用“完整 rs2”比较 effectiveVl，而不是只比较被截断后的 writeIndex。
      // 这样能防止高位非零时的伪合法访问，避免索引被截断后误写到其他槽位。
      when(execute.arbitration.isValid && isWrite) {
        when(rs2 < effectiveVl.resized) {
          state.vectorBanks(execute.input(VECTOR_BANK))(writeIndex) := rs1
          state.dbgLastWriteAccepted := True
        }
      }

      // 读路径没有像写路径那样按 vl 做越界保护。
      // 当前版本更偏向调试友好，允许软件把 bank 当作可读寄存器文件直接观察。
      // TODO: 如果要更接近正式向量语义，明确超出 vl 的读取应该返回 0、保留旧值，还是触发异常。
      when(execute.arbitration.isValid && isRead) {
        execute.output(REGFILE_WRITE_DATA) := readData
        state.dbgLastReadAccepted := True
      }

      // 这里的 for-loop 在硬件里更接近“静态展开出 maxVectorLen 份逻辑”，
      // 并不是软件世界里那个运行时逐次循环。
      // 这种写法适合小规模展开，但也说明当前实现不是“真正按 laneCount 可伸缩”的并行向量机。
      // TODO: 如果想让 laneCount 真正决定并行度，需要显式构造 lane 阵列、步进调度和多周期完成路径。
      when(execute.arbitration.isValid && isExec) {
        state.dbgLastExecAccepted := True
        for (index <- 0 until maxVectorLen) {
          when(U(index, vlWidth bits) < effectiveVl) {
            val src0 = state.vectorBanks(0)(index)
            val src1 = state.vectorBanks(1)(index)
            val dst = state.vectorBanks(2)(index)
            val mul = (src0 * src1).resized

            switch(execute.input(VECTOR_OP)) {
              is(U(OpAdd, OpWidth bits)) {
                state.vectorBanks(2)(index) := (src0 + src1).resized
              }
              is(U(OpMul, OpWidth bits)) {
                state.vectorBanks(2)(index) := mul
              }
              is(U(OpMacc, OpWidth bits)) {
                state.vectorBanks(2)(index) := (dst + mul).resized
              }
            }
          }
        }
      }

      // 用 firing 而不是 valid 置位 doneSticky，表示这条 exec 指令真的被流水线接受了。
      // 只有真正推进的操作才应该对软件宣告完成，避免 stall 周期产生误报。
      when(execute.arbitration.isFiring && isExec) {
        state.doneSticky := True
      }

      // dot 把归约结果写回 rd；add/mul/macc 的主结果则落在 bank2。
      // 这是因为 dot 天然是“向量到标量”，其余算子更像“向量到向量”。
      // TODO: 当前 add/mul/macc 仍宣称写回 rd，但实际写回 0；后续可改成更精细的接口定义。
      when(execute.arbitration.isValid && isExec) {
        execute.output(REGFILE_WRITE_DATA) := Mux(
          execute.input(VECTOR_OP) === U(OpDot, OpWidth bits),
          dotResult.asBits,
          B(0, 32 bits)
        )
      }
    }
  }
}
