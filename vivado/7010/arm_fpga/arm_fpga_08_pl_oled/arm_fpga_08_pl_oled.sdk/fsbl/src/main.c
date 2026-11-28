/******************************************************************************
*
* Copyright (C) 2009 - 2014 Xilinx, Inc.  All rights reserved.
*
* Permission is hereby granted, free of charge, to any person obtaining a copy
* of this software and associated documentation files (the "Software"), to deal
* in the Software without restriction, including without limitation the rights
* to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
* copies of the Software, and to permit persons to whom the Software is
* furnished to do so, subject to the following conditions:
*
* The above copyright notice and this permission notice shall be included in
* all copies or substantial portions of the Software.
*
* Use of the Software is limited solely to applications:
* (a) running on a Xilinx device, or
* (b) that interact with a Xilinx device through a bus or interconnect.
*
* THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
* IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
* FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL
* XILINX  BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY,
* WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, OUT OF
* OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
* SOFTWARE.
*
* Except as contained in this notice, the name of the Xilinx shall not be used
* in advertising or otherwise to promote the sale, use or other dealings in
* this Software without prior written authorization from Xilinx.
*
******************************************************************************/

/*
 * helloworld.c: simple test application
 *
 * This application configures UART 16550 to baud rate 9600.
 * PS7 UART (Zynq) is not initialized by this application, since
 * bootrom/bsp configures it to baud rate 115200
 *
 * ------------------------------------------------
 * | UART TYPE   BAUD RATE                        |
 * ------------------------------------------------
 *   uartns550   9600
 *   uartlite    Configurable only in HW design
 *   ps7_uart    115200 (configured by bootrom/bsp)
 */

#include "xparameters.h"
#include "xscugic.h"
#include "xgpiops.h"
#include "xil_printf.h"
#include "xil_exception.h"

/* GPIO paramter */
#define MIO_ID          XPAR_PS7_GPIO_0_DEVICE_ID

#define PS_KEY_MIO      0
#define PS_LED1_MIO     9
#define GPIO_INPUT      0
#define GPIO_OUTPUT     1

XGpioPs GPIO_PTR ;
XScuGic INTCInst;

int mio_value=0;

int main()
{
	XGpioPs_Config *GpioConfig ;
	int Status ;

	printf("PS MIO input demo, both key1 pressed and up!\n");
	/*
	 * Initialize the gpio.
	 */
	GpioConfig = XGpioPs_LookupConfig(MIO_ID) ;
	Status = XGpioPs_CfgInitialize(&GPIO_PTR, GpioConfig, GpioConfig->BaseAddr) ;
	if (Status != XST_SUCCESS)return XST_FAILURE ;
	/*
	 * Set the direction for the pin to be input.
	 * Set interrupt type as rising edge and enable gpio interrupt
	 */
	XGpioPs_SetDirectionPin(&GPIO_PTR, PS_KEY_MIO, GPIO_INPUT) ;
	XGpioPs_SetDirectionPin(&GPIO_PTR, PS_LED1_MIO, GPIO_OUTPUT) ;
	XGpioPs_SetDirectionPin(&GPIO_PTR, PS_LED2_MIO, GPIO_OUTPUT) ;
	XGpioPs_SetOutputEnablePin(&GPIO_PTR, PS_LED1_MIO,1);
	XGpioPs_SetOutputEnablePin(&GPIO_PTR, PS_LED2_MIO,1);
	XGpioPs_SetIntrTypePin(&GPIO_PTR, PS_KEY_MIO, XGPIOPS_IRQ_TYPE_EDGE_BOTH) ;//interrupt rising falling edge
	XGpioPs_IntrEnablePin(&GPIO_PTR, PS_KEY_MIO) ;
	/*
	 * sets up the interrupt system
	 */

	//if you want use interrupt detect,use follow init code:

	//Status = IntrInitFuntion(&INTCInst, MIO_ID, &GPIO_PTR) ;
	//if (Status != XST_SUCCESS)return XST_FAILURE ;

	while(1)
	{
		usleep(500000);
		mio_value=XGpioPs_ReadPin(&GPIO_PTR, PS_KEY_MIO) ;
		printf("the key value=%d\n",mio_value);
		if (mio_value==0)
		{
			XGpioPs_WritePin(&GPIO_PTR, PS_LED1_MIO, 1);
		}
		else if(mio_value==1)
		{
			XGpioPs_WritePin(&GPIO_PTR, PS_LED1_MIO, 0);
		}

	}

	return 0 ;
}

