module user_timer_pwm(
                    input wire clk_in,//clock input
                    input wire rstn_in,//module reset
                    input wire [31:0]period,//maximum period count
                    input wire [31:0]ch1_cmp,//channel 1 compare value
                    input wire [31:0]ch2_cmp,//channel 2 compare value
                    input wire [31:0]ch3_cmp,//channel 3 compare value    
                    output wire [31:0]counter_value,//current counter value
                    output wire ch1_p,//output channel 1
                    output wire ch1_n,//output channel 1 inverted
                    output wire ch2,//output channel 2
                    output wire ch3//output channel 3
                    );
   
  reg [31:0]period_reg;
  reg [31:0]ch1_cmp_reg;
  reg [31:0]ch2_cmp_reg;
  reg [31:0]ch3_cmp_reg;
  
    reg [31:0]free_counter_reg;
    reg pwm_ch1_reg;
    reg pwm_ch2_reg;
    reg pwm_ch3_reg;
    assign ch1_p=pwm_ch1_reg;
    assign ch1_n=~pwm_ch1_reg;
    assign ch2=pwm_ch2_reg;
    assign ch3=pwm_ch3_reg;
    assign counter_value[31:0]=free_counter_reg[31:0];
    //timer counter free running
    always@(posedge clk_in or negedge rstn_in) 
     begin
        if(rstn_in=='b0)begin
             free_counter_reg<='b0; 
             period_reg<='b0;
        end
        else begin 
            period_reg<=period;
            if(free_counter_reg<period)free_counter_reg<=free_counter_reg+'b1;
            else free_counter_reg<='b0;
        end
    end   
    always@(posedge clk_in or negedge rstn_in) 
    begin    
        if(rstn_in=='b0)begin
            pwm_ch1_reg<='b0;
            pwm_ch2_reg<='b0;
            pwm_ch3_reg<='b0;
            ch1_cmp_reg<='b0;
            ch2_cmp_reg<='b0;
            ch3_cmp_reg<='b0;
        end
        else begin
            ch1_cmp_reg<=ch1_cmp;
            ch2_cmp_reg<=ch2_cmp;
            ch3_cmp_reg<=ch3_cmp;
            if(free_counter_reg<ch1_cmp_reg)pwm_ch1_reg<='b1;
            else pwm_ch1_reg<='b0;
            if(free_counter_reg<ch2_cmp_reg)pwm_ch2_reg<='b1;
            else pwm_ch2_reg<='b0;
            if(free_counter_reg<ch3_cmp_reg)pwm_ch3_reg<='b1;
            else pwm_ch3_reg<='b0;
        end
    end                        
endmodule
