`timescale 1ns/1ps
module top (
  input clk,
  input reset
);
  // =================================================================
  // I. 内部信号/线网声明
  // =================================================================
  // 1. IBus Signals (用于 CPU 和 ROM 之间连接的信号)
  wire iBus_cmd_valid;
  wire iBus_cmd_ready;
  wire [31:0] iBus_cmd_payload_pc;
  wire iBus_rsp_valid;
  wire iBus_rsp_payload_error;
  wire [31:0] iBus_rsp_payload_inst;
  
  // 2. D-Bus Signals (CPU 输出) - 保持未驱动状态 (No RAM yet)
  wire dBus_cmd_valid;
  wire dBus_cmd_payload_wr;
  wire [3:0] dBus_cmd_payload_mask;
  wire [31:0] dBus_cmd_payload_address;
  wire [31:0] dBus_cmd_payload_data;
  wire [1:0] dBus_cmd_payload_size;
  
  // 3. 必须声明但需要外部驱动/常数值的信号
  
  // 中断信号 (CPU 输入) - 暂时拉低，禁用中断
  wire timerInterrupt = 1'b0;
  wire externalInterrupt = 1'b0;
  wire softwareInterrupt = 1'b0;
  
  // D-Bus 握手信号 (CPU 输入) - 模拟一个总是准备就绪且无错的设备 (tie high/low)
  wire dBus_cmd_ready = 1'b1;     // 设备总是准备好接收命令
  wire dBus_rsp_error = 1'b0;     // 设备永远不报告错误
  wire [31:0] dBus_rsp_data = 32'hDEADBEEF; // 随便给个响应数据
  
  // D-Bus 握手信号 (CPU 输出) - 仅需声明
  wire dBus_rsp_ready;           
  
  // iBus 额外的响应就绪信号 (CPU 输出) - SmallestCPU配置下通常不存在，但如果Verilog有，也拉高。
  wire iBus_rsp_ready = 1'b1;     // ROM 总是准备好接收 rsp 信号
  
  // =================================================================
  // II. VexRiscv 核心实例化
  // =================================================================
  VexRiscv u_VexRiscv(
    .iBus_cmd_valid           	(iBus_cmd_valid            ),
    .iBus_cmd_ready           	(iBus_cmd_ready            ),
    .iBus_cmd_payload_pc      	(iBus_cmd_payload_pc       ),
    .iBus_rsp_valid           	(iBus_rsp_valid            ),
    .iBus_rsp_payload_error   	(iBus_rsp_payload_error    ),
    .iBus_rsp_payload_inst    	(iBus_rsp_payload_inst     ),
    // 中断信号连接到我们拉低的 wire
    .timerInterrupt           	(timerInterrupt            ),
    .externalInterrupt        	(externalInterrupt         ),
    .softwareInterrupt        	(softwareInterrupt         ),
    // D-Bus 命令输出 (CPU Master)
    .dBus_cmd_valid           	(dBus_cmd_valid            ),
    .dBus_cmd_ready           	(dBus_cmd_ready            ), // 连接到 tie high
    .dBus_cmd_payload_wr      	(dBus_cmd_payload_wr       ),
    .dBus_cmd_payload_mask    	(dBus_cmd_payload_mask     ),
    .dBus_cmd_payload_address 	(dBus_cmd_payload_address  ),
    .dBus_cmd_payload_data    	(dBus_cmd_payload_data     ),
    .dBus_cmd_payload_size    	(dBus_cmd_payload_size     ),
    // D-Bus 响应输入 (CPU Master)
    .dBus_rsp_ready           	(dBus_rsp_ready            ), // CPU 输出
    .dBus_rsp_error           	(dBus_rsp_error            ), // 连接到 tie low
    .dBus_rsp_data            	(dBus_rsp_data             ), // 连接到 tie value
    .clk                      	(clk                       ),
    .reset                    	(reset                     )
  );
  
  // =================================================================
  // III. InstructionRom 实例化
  // =================================================================
  InstructionRom #(
    .ROM_DEPTH         	(4096                      ),
    .ROM_ADDR_BITS     	(12                        ),
    .RESET_VECTOR_BASE 	(32'h8000_0000             ))
  u_InstructionRom(
    .clk                    	(clk                     ),
    .reset                  	(reset                   ),
    .iBus_cmd_valid         	(iBus_cmd_valid          ),
    .iBus_cmd_ready         	(iBus_cmd_ready          ),
    .iBus_cmd_payload_pc    	(iBus_cmd_payload_pc     ),
    .iBus_rsp_ready         	(iBus_rsp_ready          ), // 连接到 tie high
    .iBus_rsp_valid         	(iBus_rsp_valid          ),
    .iBus_rsp_payload_inst  	(iBus_rsp_payload_inst   ),
    .iBus_rsp_payload_error 	(iBus_rsp_payload_error  )
  );
  
endmodule