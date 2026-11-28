#ifndef __CVT_COLOR_HEAD_H_
#define __CVT_COLOR_HEAD_H_

#include "hls_video.h"
#include "ap_axi_sdata.h"

//define the image size
#define MAX_COLS 1920
#define MAX_ROWS 1080

//define input and output images
#define SRC_IMAGE "image.bmp"//input image path
#define DST_IMAGE "outImage.bmp"//output image path
#define GOLD_IMAGE "GoldImage.bmp"//reference image path

//define the image data type

//define the AXI-Stream data stream
typedef hls::stream<ap_axiu<32,1,1,1> > AXI_STREAM ;

//define the image matrix: 3-channel 8-bit unsigned pixels, RGB image
typedef hls::Mat<MAX_ROWS,MAX_COLS,HLS_8UC3> IMAGE_RGB;

//define the pixel format: 3-channel 8-bit unsigned
typedef hls::Scalar<3,unsigned char> PIXEL_RGB;

//define the image matrix: 1-channel 8-bit unsigned pixels, grey image
typedef hls::Mat<MAX_ROWS,MAX_COLS,HLS_8UC1> IMAGE_GRAY;

//define the pixel format: 1-channel 8-bit unsigned
typedef hls::Scalar<1,unsigned char> PIXEL_GRAY;


//top function
void gray_transform(AXI_STREAM & inStream,AXI_STREAM & outStream,  int rows,int cols);
#endif
