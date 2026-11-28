#include <stdio.h>
#include <math.h>
#include <ctype.h>
#include <stdlib.h>
#include "xil_types.h"
#include "xil_cache.h"
#include "xparameters.h"
#include "display_ctrl/display_ctrl.h"
#include "display_ctrl/vga_modes.h"
#include <stdio.h>
#include "platform.h"
#include "xil_printf.h"
#include "sleep.h"
#include "ff.h"

#define PIX_BYTE 4
#define DEMO_MAX_FRAME (1920*1080*PIX_BYTE)
#define DEMO_STRIDE (1920*PIX_BYTE)
#define DYNCLK_BASEADDR     XPAR_AXI_DYNCLK_0_BASEADDR
#define VGA_VDMA_ID         XPAR_AXIVDMA_0_DEVICE_ID
#define DISP_VTC_ID         XPAR_VTC_0_DEVICE_ID

DisplayCtrl dispCtrl;
XAxiVdma vdma;
static FIL fil;		/* File object */
static FATFS fatfs;
u8 frameBuf[DISPLAY_NUM_FRAMES][DEMO_MAX_FRAME];
u8 *pFrames[DISPLAY_NUM_FRAMES];
void DemoPrintTest(u8 *frame, u32 width, u32 height, u32 stride);
int main(void)
{
	int i;
	int Status;
	FRESULT rc;
	XAxiVdma_Config *vdmaConfig;

    init_platform();
    print("sd bmp hdmi display test\n");
    rc = f_mount(&fatfs, "0:/", 0);
	if (rc != FR_OK)
	{
		print("open sd_card erro\n");
		return 0 ;
	}
	for (i = 0; i < DISPLAY_NUM_FRAMES; i++)pFrames[i] = frameBuf[i];

	vdmaConfig = XAxiVdma_LookupConfig(VGA_VDMA_ID);
	if (vdmaConfig == NULL)print("No video DMA found for ID %d\r\n");

	Status = XAxiVdma_CfgInitialize(&vdma, vdmaConfig, vdmaConfig->BaseAddress);
	if (Status != XST_SUCCESS)print("VDMA Configuration Initialization failed %d\r\n");

	VideoMode VMODE = VMODE_1920x1080;
	Status = DisplayInitialize(&dispCtrl, &vdma, DISP_VTC_ID, DYNCLK_BASEADDR, pFrames, DEMO_STRIDE, VMODE);
	if (Status != XST_SUCCESS)print("Display Ctrl initialization failed during demo initialization%d\r\n");

	Status = DisplayStart(&dispCtrl);
	if (Status != XST_SUCCESS)print("Couldn't start display during demo initialization%d\r\n");
	DemoPrintTest(dispCtrl.framePtr[dispCtrl.curFrame], dispCtrl.vMode.width, dispCtrl.vMode.height, dispCtrl.stride);

	return 0;
}
unsigned char read_line_buf[1920 * 4];
void bmp_read(char * bmp,u8 *frame,u32 stride)
{
	short y,x;
	short Ximage;
	short Yimage;
	u32 iPixelAddr = 0;
	FRESULT res;
	unsigned char TMPBUF[64];
	unsigned int br;         // File R/W count

	res = f_open(&fil, bmp, FA_OPEN_EXISTING | FA_READ);
	if(res != FR_OK)return ;
	res = f_read(&fil, TMPBUF, 54, &br);
	if(res != FR_OK)return ;
	Ximage=(unsigned short int)TMPBUF[19]*256+TMPBUF[18];
	Yimage=(unsigned short int)TMPBUF[23]*256+TMPBUF[22];
	iPixelAddr = (Yimage-1)*stride ;

	for(y = 0; y < Yimage ; y++)
	{
		f_read(&fil, read_line_buf, Ximage * 3, &br);
		for(x = 0; x < Ximage; x++)
		{
			frame[x * PIX_BYTE + iPixelAddr + 0] = read_line_buf[x * 3 + 0];
			frame[x * PIX_BYTE + iPixelAddr + 1] = read_line_buf[x * 3 + 1];
			frame[x * PIX_BYTE + iPixelAddr + 2] = read_line_buf[x * 3 + 2];
		}
		iPixelAddr -= stride;
	}
	f_close(&fil);
}
void DemoPrintTest(u8 *frame, u32 width, u32 height, u32 stride)
{
	while(1)
	{
		bmp_read("1.bmp",dispCtrl.framePtr[dispCtrl.curFrame], DEMO_STRIDE);
		Xil_DCacheFlushRange((unsigned int) frame, DEMO_MAX_FRAME);
		sleep(5);
		bmp_read("2.bmp",dispCtrl.framePtr[dispCtrl.curFrame], DEMO_STRIDE);
		Xil_DCacheFlushRange((unsigned int) frame, DEMO_MAX_FRAME);
		sleep(5);
	}

}


