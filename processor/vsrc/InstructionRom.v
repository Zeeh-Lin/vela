// InstructionRom.v
// 适配 VexRiscv SmallestCPU 的 IBusSimpleBus 协议的 ROM 模块

`timescale 1ns/1ps

module InstructionRom #(
    parameter ROM_DEPTH = 4096,         // ROM 深度 (4K 条指令, 16KB 空间)
    parameter ROM_ADDR_BITS = 12,       // 深度对应的地址位宽 log2(4096) = 12
    parameter RESET_VECTOR_BASE = 32'h8000_0000 // 与CPU配置保持一致
) (
    // 时钟和复位
    input wire clk,
    input wire reset,
    
    // IBusSimpleBus 接口 (Master/Slave 信号)
    // Command signals (CPU -> ROM)
    input wire iBus_cmd_valid,
    output wire iBus_cmd_ready,
    input wire [31:0] iBus_cmd_payload_pc,

    // Response signals (ROM -> CPU)
    input wire iBus_rsp_ready,          // (CPU ready for RSP is often ignored for simple ROM)
    output wire iBus_rsp_valid,
    output wire [31:0] iBus_rsp_payload_inst,
    output wire iBus_rsp_payload_error
);
    export "DPI-C" task rom_list;

    // ----------------------------------------------------
    // 1. ROM 存储器定义
    // ----------------------------------------------------
    // 存储 32 位指令
    reg [31:0] rom [0:ROM_DEPTH-1] /* verilator public_flat_rw */;

    task rom_list (bit [11:0] DEPTH);
        integer j;
        for (j = 0; j < DEPTH; j = j + 1) begin
            if (rom[j] == 32'b0) break;
            $display("Verilog rom[%02d]: 0x%08x", j, rom[j]);
        end
    endtask

    // ----------------------------------------------------
    // 2. IBusSimple 握手和延迟逻辑
    // ----------------------------------------------------
    
    // ROM 总是准备好接收新的命令 (cmd.ready)
    assign iBus_cmd_ready = 1'b1;

    // 捕获请求地址和有效性，用于下一个时钟周期的数据读出
    reg [ROM_ADDR_BITS-1:0] read_addr_reg;
    reg read_valid_reg; // 标记下一个周期是否有有效数据返回

    // 转换为 ROM 索引：PC 地址是字节地址，指令是 4 字节对齐
    // 假设 ROM 从 0x80000000 开始，需要先减去基地址再右移 2 (除以 4)
    wire [31:0] byte_offset = iBus_cmd_payload_pc - RESET_VECTOR_BASE;
    wire [ROM_ADDR_BITS-1:0] rom_index = byte_offset[ROM_ADDR_BITS+1 : 2];
    
    // 命令/请求处理状态机（单周期延迟）
    always @(posedge clk) begin
        if (reset) begin
            read_valid_reg <= 1'b0;
        end else begin
            // 假设 iBus_cmd_ready 恒为高，cmd.fire = iBus_cmd_valid
            if (iBus_cmd_valid) begin
                // 命令有效时，捕获地址，并标记下一个周期数据有效
                read_addr_reg <= rom_index; 
                read_valid_reg <= 1'b1;
            end else begin
                // 如果没有新的请求，则标记下一个周期响应无效
                read_valid_reg <= 1'b0; 
            end
        end
    end
    
    // ----------------------------------------------------
    // 3. 数据读出和响应
    // ----------------------------------------------------

    // 读出数据 (组合逻辑读出，使用捕获的地址)
    wire [31:0] inst_data = rom[read_addr_reg];
    
    // 响应信号驱动
    // iBus_rsp_valid 延迟一个周期由 read_valid_reg 驱动
    assign iBus_rsp_valid = read_valid_reg;
    // 传输读出的指令
    assign iBus_rsp_payload_inst = inst_data;
    // 假设 ROM 访问永远不会出错
    assign iBus_rsp_payload_error = 1'b0; 

endmodule