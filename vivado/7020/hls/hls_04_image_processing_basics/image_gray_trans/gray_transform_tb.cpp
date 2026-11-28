#include <stdio.h>
#include <opencv2/opencv.hpp>
#include "gray_transform.h"
#include "hls_opencv.h"
using namespace cv ;


int main()
{
	IplImage * SrcImage;//input image
	IplImage * DstImage;//output image
	SrcImage = cvLoadImage(SRC_IMAGE,-1);//load image

	//opencv initialize the output image structure with the same parameters as the input
	DstImage = cvCreateImage(cvGetSize(SrcImage),SrcImage->depth, SrcImage->nChannels);
	//AXI-Stream data stream
	AXI_STREAM inStream;
	AXI_STREAM outStream;
	IplImage2AXIvideo(SrcImage,inStream);
	//synthesizable function
	gray_transform(inStream,outStream,SrcImage->height, SrcImage->width);
	//save the output result
	AXIvideo2IplImage(outStream,DstImage);
	cvSaveImage(DST_IMAGE,DstImage);
	cvShowImage(DST_IMAGE, DstImage);
	cvWaitKey(0);
	//release the image
	cvReleaseImage(&SrcImage);
	cvReleaseImage(&DstImage);
	return 0;
}
