module pll_clock_top(
    output reg [3:0] led,  // LED4 --- LED1, 1 on, 0 off
    input            clk,  // FPGA PL clock,input 50 MHz
    input            rst_n // FPGA reset pin
);

 reg [31:0] cnt;
 reg [1:0]  led_on_number;

wire clk_out1;
parameter CLOCK_FREQ  =100000000;
parameter COUNTER_MAX_CNT=CLOCK_FREQ/2-1;//change time 0.5s


    clk_wiz_0 clk_wiz_0_inst
     (
     .clk_out1(clk_out1),
     .resetn(rst_n),
     .locked(),
    .clk_in1(clk)
    ); 
    always @(posedge clk_out1, negedge rst_n) begin
        if(!rst_n) begin
            cnt <= 31'd0;
            led_on_number <= 2'd0;
        end
        else begin
            cnt <= cnt + 1'b1;
            if(cnt == COUNTER_MAX_CNT) begin//count 0.5s
                cnt <= 31'd0;
                led_on_number <= led_on_number + 1'b1;
            end
        end
    end
    always @(led_on_number) begin
        case(led_on_number)
            0: led <= 4'b0001;
            1: led <= 4'b0010;
            2: led <= 4'b0100;
            3: led <= 4'b1000;
        endcase
    end
endmodule


