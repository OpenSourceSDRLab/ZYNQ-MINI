#include <string.h>

float sum_result;
void float_sum(float *src, int num)
{
	int len;
	float tmpbuffer[64];

	#pragma HLS STREAM variable=tmpbuffer depth=64
	for(int i=0;i<num;i+=64)
	{
		#pragma HLS loop_tripcount min=0 max=1024
		#pragma HLS dataflow
		len = ((num-i) >= 64) ? 64 : num-i;
		memcpy(tmpbuffer, src+i, len*4);
		for(int j=0;j<len;j++)
		{
			#pragma HLS pipeline
			sum_result += tmpbuffer[j];
		}
	}
}

float hls_float_sum(float *src, int num)
{
#pragma HLS INTERFACE m_axi depth=1024 offset=slave port=src
#pragma HLS INTERFACE s_axilite port=num
#pragma HLS INTERFACE s_axilite port=return

	sum_result = 0;
	float_sum(src, num);
	return sum_result;
}

