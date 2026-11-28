//button debounce LED
module key_led_top(
            input wire clk,
            input wire rst_n,
            input wire key,
            output wire [3:0]led
    );
    reg[3:0]led_counter_reg;
    reg [31:0]timeout_counter_reg;
    reg [2:0]state_reg;
    reg key_pre_reg;
    reg key_now_reg;
    wire negedge_key;
    
    parameter CLOCK_FRQ=50000000; 
    parameter STATE_IDLE=3'b000;
    parameter STATE_WAIT=3'b001;
    parameter STATE_DONE=3'b010;  
    parameter DEBUNCE_TIME=CLOCK_FRQ/100;//10ms debounce time: counting to CLOCK_FRQ takes 1 s, divided by 100 gives 10 ms
    
    assign led=led_counter_reg;
    
   //detect the button falling edge; the button signal is registered twice
   //a change from 1 to 0 between the two registers means the button was pressed and produces a one-cycle negedge_key pulse
    assign negedge_key=((key_pre_reg==1'b1)&&(key_now_reg==1'b0))?1'b1:1'b0;
    always @(posedge clk, negedge rst_n) begin
        if(!rst_n) begin
            key_pre_reg<=1'b0;
            key_now_reg<=1'b0;
        end
        else begin
            key_pre_reg<=key_now_reg;
            key_now_reg<=key;
        end
    end
    //first process of the two-process state machine: state transition
    //no falling edge detected: stay in IDLE
    //on a falling edge, timeout_counter_reg counts up to DEBUNCE_TIME
    //when counting ends, go to STATE_DONE, then directly to IDLE
   always @(posedge clk, negedge rst_n) begin
        if(!rst_n) begin
          state_reg<=STATE_IDLE;
        end
        else begin
            case(state_reg)
            STATE_IDLE:begin
                if(negedge_key==1'b1)begin
                    timeout_counter_reg<='d0;
                    state_reg<=STATE_WAIT;
                end
            end
            STATE_WAIT:begin
                if(timeout_counter_reg<DEBUNCE_TIME)timeout_counter_reg<=timeout_counter_reg+'d1;
                else state_reg<=STATE_DONE;
            end
            STATE_DONE:begin
                state_reg<=STATE_IDLE;
                timeout_counter_reg<='d0;
            end
            default:;
            endcase
        end
    end
    //STATE_DONE in this state 10 ms have passed since the falling edge was detected
    //that is, 10 ms after the press, check whether the key is still down; if so increment the LED count 1
    always @(posedge clk, negedge rst_n) begin
        if(!rst_n) begin
            led_counter_reg<='d0;
        end
        else if((state_reg==STATE_DONE)&&(key==1'b0))led_counter_reg<=led_counter_reg+'d1;
    end
    
endmodule
