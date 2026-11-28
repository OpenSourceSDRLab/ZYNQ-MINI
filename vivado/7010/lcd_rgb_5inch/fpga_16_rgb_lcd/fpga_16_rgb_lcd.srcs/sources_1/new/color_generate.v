module color_generate(
    output reg [7:0]  R,
    output reg [7:0]  G,
    output reg [7:0]  B,
    
    input wire         clk,
    input wire         rst_n,
    input wire  [2:0]  mode,
    input wire  [10:0] col_addr,
    input wire  [10:0] row_addr,
    input wire         ready
);

reg [7:0]red_reg;
reg [7:0]green_reg;
reg [7:0]blue_reg;
//this block generates the colour gradient
always @(posedge clk, negedge rst_n) begin
    if(!rst_n)begin
        red_reg<='d0;
        green_reg<='d0;
        blue_reg<='d0;
    end
    else begin
        red_reg<='d256-col_addr[7:0];
        green_reg<='d256-row_addr[7:0];
        blue_reg<='d256-col_addr[7:0];
    end
end
//this block selects the RGB output colour according to mode
always@(*)begin
    case(mode)
        3'b000:begin//colour gradient
            R<=red_reg;
            G<=green_reg;
            B<=blue_reg;
        end
        3'b001:begin//white
            R<=8'd255;
            G<=8'd255;
            B<=8'd255;  
        end
        3'b010:begin//red
            R<=8'd255;
            G<=8'd0;
            B<=8'd0;          
        end
        3'b011:begin//green
            R<=8'd0;
            G<=8'd255;
            B<=8'd0;          
        end
        3'b100:begin//blue
            R<=8'd0;
            G<=8'd0;
            B<=8'd255;          
        end
        3'b101:begin//yellow
            R<=8'd255;
            G<=8'd255;
            B<=8'd0;          
        end
        3'b110:begin//cyan
            R<=8'd0;
            G<=8'd255;
            B<=8'd255;          
        end
        3'b111:begin//magenta
            R<=8'd255;
            G<=8'd0;
            B<=8'd255;          
        end
        endcase
end
endmodule


