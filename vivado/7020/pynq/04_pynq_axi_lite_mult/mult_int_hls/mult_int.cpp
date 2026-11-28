
void mult_int(int ina,int inb,int *outc)
{
	#pragma HLS INTERFACE s_axilite port=ina
	#pragma HLS INTERFACE s_axilite port=inb
	#pragma HLS INTERFACE s_axilite port=outc
	#pragma HLS INTERFACE ap_ctrl_none port=return
	*outc=ina*inb;
}
