#include "image_sobel.h"

void image_sobel(AXI_STREAM & inStream,AXI_STREAM & outStream, char matrix[MATRIX_DIM*MATRIX_DIM])
{
	#pragma HLS INTERFACE s_axilite port=return bundle=CTRL_BUS
	#pragma HLS INTERFACE s_axilite port=matrix bundle=MATRIX_BUS
	#pragma HLS INTERFACE axis register both port=outStream
	#pragma HLS INTERFACE axis register both port=inStream

	BUFFER lineBuf;
	SHORT_WINDOW window;
	int pixConvolved = 0;

	int waitPixel = IMG_WIDTH + 1;
	int cntWait = 0;
	int sentPixel = 0;
	unsigned char pix;//grey pixel variable

	uint_side_channel dataOutChannel;
	uint_side_channel currentChannel;

	for(int i = 0; i < (IMG_HEIGHT); i++ )
	{
		for(int j = 0; j < (IMG_WIDTH); j++)
		{
			#pragma HLS PIPELINE//pipelined to improve throughput
			currentChannel = inStream.read();
			//take the R, G and B components of the input pixel
			unsigned char R = currentChannel.data & 0xFF;
			unsigned char G = (currentChannel.data >> 8) & 0xFF;
			unsigned char B = (currentChannel.data >> 16) & 0xFF;

			pix = (R*76 + G*150 + B*30) >> 8;//RGB compute the grey level (Y component of the YCbCr colour space)
			lineBuf.shift_pixels_up(j);
			lineBuf.insert_bottom_row(pix,j);
			//put data on the window, and multiply by kernel
			//3x3 matrix operation
			for(int idxWinRow = 0; idxWinRow < MATRIX_DIM; idxWinRow++)
			{
				for(int idxWinCol=0; idxWinCol < MATRIX_DIM; idxWinCol++)
				{
					//compute the matrix result
					short val = (short)lineBuf.getval(idxWinRow, idxWinCol + pixConvolved);
					val = (short)matrix[(idxWinRow * MATRIX_DIM) + idxWinCol] * val;
					window.insert(val,idxWinRow,idxWinCol);
				}
			}
			short valOut;
			//pack the matrix result into the output stream
			if((i >= MATRIX_DIM-1) && (j >= MATRIX_DIM -1))
			{
				valOut = sumWindow(&window);
				if(valOut < 0 )valOut = 0;
				pixConvolved++;
				dataOutChannel.data = (valOut << 16) | (valOut << 8) | valOut;
				dataOutChannel.dest = currentChannel.dest;
				dataOutChannel.id = currentChannel.id;
				dataOutChannel.keep = currentChannel.keep;
				dataOutChannel.strb = currentChannel.strb;
				dataOutChannel.user = currentChannel.user;
				dataOutChannel.last = currentChannel.last;
				outStream.write(dataOutChannel);
				sentPixel++;
			}
			else
			{
				dataOutChannel.data = 0;
				dataOutChannel.dest = currentChannel.dest;
				dataOutChannel.id = currentChannel.id;
				dataOutChannel.keep = currentChannel.keep;
				dataOutChannel.strb = currentChannel.strb;
				dataOutChannel.user = currentChannel.user;
				dataOutChannel.last = currentChannel.last;
				outStream.write(dataOutChannel);
				sentPixel++;
			}
		}
		pixConvolved = 0;
	}
}
//compute the convolution sum
short sumWindow(SHORT_WINDOW *window){
	short sum=0;
	for(int idxRow = 0; idxRow < MATRIX_DIM; idxRow++)
	{
		for(int idxCol = 0;idxCol < MATRIX_DIM;idxCol++)
		{
			sum += (short)window->getval(idxRow, idxCol);
		}
	}
	return sum;
}


