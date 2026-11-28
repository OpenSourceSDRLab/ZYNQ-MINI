#ifndef __TEST_HEAD_H__
#define __TEST_HEAD_H__

#include <hls_video.h>
#include <ap_axi_sdata.h>

#define MATRIX_DIM 3
#define IMG_WIDTH 1024
#define IMG_HEIGHT 768
#define INPUT_IMAGE "image.bmp"
#define OUTPUT_IMAGE "outimage.bmp"


//define the data in the stream
typedef ap_axiu<24,1,1,1> 	uint_side_channel;
typedef ap_axis<24,1,1,1> 	int_side_channel;
//define the AXI-Stream data stream
typedef hls::stream<uint_side_channel> 							AXI_STREAM;
//define a char convolution window
typedef hls::Window<MATRIX_DIM,MATRIX_DIM,char> 				CHAR_WINDOW;
//define a short convolution window
typedef hls::Window<MATRIX_DIM,MATRIX_DIM,short> 				SHORT_WINDOW;
//define a line buffer used as delay
typedef hls::LineBuffer<MATRIX_DIM,IMG_WIDTH,unsigned char> 	BUFFER;

short convolved2d(CHAR_WINDOW * window,char kernel[MATRIX_DIM * MATRIX_DIM]);//reference function

short sumWindow(SHORT_WINDOW *window);//compute the convolution sum
//top-level function
void image_sobel(AXI_STREAM & inStream,AXI_STREAM & outStream, char kernel[MATRIX_DIM*MATRIX_DIM]);

#endif
