#include "gray_transform.h"

void gray_transform(AXI_STREAM & inStream,AXI_STREAM & outStream,  int rows,int cols)
{
	#pragma HLS INTERFACE s_axilite port=return bundle=CTRL_BUS
	#pragma HLS INTERFACE ap_stable port=cols
	#pragma HLS INTERFACE ap_stable port=rows
	#pragma HLS INTERFACE s_axilite port=cols bundle=CTRL_BUS
	#pragma HLS INTERFACE s_axilite port=rows bundle=CTRL_BUS
	#pragma HLS INTERFACE axis register both port=outStream
	#pragma HLS INTERFACE axis register both port=inStream
	IMAGE_RGB img1(rows,cols);
	IMAGE_GRAY img2(rows,cols);
	IMAGE_RGB img3(rows,cols);
	#pragma HLS dataflow

	hls::AXIvideo2Mat(inStream, img1);
	hls::CvtColor<HLS_BGR2GRAY>(img1,img2);
	hls::CvtColor<HLS_GRAY2BGR>(img2,img3);
	hls::Mat2AXIvideo(img3,outStream);
}
