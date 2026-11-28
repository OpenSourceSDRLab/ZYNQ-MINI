module uart_loop_back(
								input wire rst,
								input wire clk,
								input wire rxd,
								output wire txd
							);
wire [7:0]uart_data_wire_tx;
wire rx_flag;

    wire [19:0]ila_probe0;
    
    assign ila_probe0[0]=rxd;
    assign ila_probe0[1]=txd;   
    assign ila_probe0[2]=rx_flag;   
    assign ila_probe0[10:3]=uart_data_wire_tx[7:0];   
    assign ila_probe0[19:11]='b0;          

    ila_0 ila_0_inst
    (
    .clk(clk),
    .probe0(ila_probe0)
    );


usart_rx		usart_rx_inst(
									.clock(clk),
									.rxd(rxd),
									.rst_n(rst),
									.rx_data_byte(uart_data_wire_tx),
									.rx_valid_wire(rx_flag)
								  );
				
		
 usart_tx   usart_tx_inst(
									.clock(clk),
									.txd(txd),
									.rst_n(rst),
									.tx_data_byte(uart_data_wire_tx),
									.tx_triger_flag(rx_flag)
								 );		
endmodule
