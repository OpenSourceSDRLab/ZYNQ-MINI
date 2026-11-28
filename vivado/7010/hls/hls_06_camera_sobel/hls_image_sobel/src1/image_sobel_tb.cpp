#include <stdio.h>
#include <hls_opencv.h>
#include <opencv2/opencv.hpp>
#include "image_sobel.h"
using namespace cv;

//sobel dim

char dim[MATRIX_DIM * MATRIX_DIM]=
{
	-1, -2, -1,
	 0,  0,  0,
	 1,  2,  1,
};


int main()
{
	IplImage * SrcImage;//input image
	IplImage * DstImage;//output image
	SrcImage = cvLoadImage(INPUT_IMAGE,-1);//load image
	//create an output image supported by OpenCV
	DstImage = cvCreateImage(cvGetSize(SrcImage),SrcImage->depth, SrcImage->nChannels);
	//AXI-Stream data stream
	AXI_STREAM inStream;
	AXI_STREAM outStream;
	IplImage2AXIvideo(SrcImage,inStream);
	image_sobel(inStream,outStream,dim);	//synthesizable function

	AXIvideo2IplImage(outStream,DstImage);	//save the output result
	cvSaveImage(OUTPUT_IMAGE,DstImage);

	cvShowImage(OUTPUT_IMAGE, DstImage);
	cvWaitKey(0);
	//release the image
	cvReleaseImage(&SrcImage);
	cvReleaseImage(&DstImage);
	return 0;


}

