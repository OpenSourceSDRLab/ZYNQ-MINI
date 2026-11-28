module divider2v1(
	input wire rst_n,
   input wire clk,
   output wire clk_2v1
);
reg tmp_reg;

assign clk_2v1=tmp_reg;
always@(posedge clk or negedge rst_n)begin
	if(rst_n==1'b0)begin
		tmp_reg<=1'b0;
	end
	else begin
		tmp_reg<=~tmp_reg;
	end
end

endmodule