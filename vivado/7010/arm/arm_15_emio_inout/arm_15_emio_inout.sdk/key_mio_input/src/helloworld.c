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
#define EMIO_ID          XPAR_PS7_GPIO_0_DEVICE_ID

#define EMIO_OFFSET 	 54
#define KEY1_EMIO      EMIO_OFFSET+0
#define KEY2_EMIO      EMIO_OFFSET+1

#define LED1_EMIO     EMIO_OFFSET+2
#define LED2_EMIO     EMIO_OFFSET+3
#define LED3_EMIO     EMIO_OFFSET+4
#define LED4_EMIO     EMIO_OFFSET+5

#define GPIO_INPUT      0
#define GPIO_OUTPUT     1

XGpioPs GPIO_PTR ;
XScuGic INTCInst;

int emio_key1_value=0;
int emio_key2_value=0;
int led_reverse_flag=0;
int main()
{
	XGpioPs_Config *GpioConfig ;
	int Status ;

	printf("PS MIO input demo, both key1 pressed and up!\n");
	/*
	 * Initialize the gpio.
	 */
	GpioConfig = XGpioPs_LookupConfig(EMIO_ID) ;
	Status = XGpioPs_CfgInitialize(&GPIO_PTR, GpioConfig, GpioConfig->BaseAddr) ;
	if (Status != XST_SUCCESS)return XST_FAILURE ;
	/*
	 * Set the direction for the pin to be input.
	 * Set interrupt type as rising edge and enable gpio interrupt
	 */
	//KEY input pins
	XGpioPs_SetDirectionPin(&GPIO_PTR, KEY1_EMIO, GPIO_INPUT) ;
	XGpioPs_SetDirectionPin(&GPIO_PTR, KEY2_EMIO, GPIO_INPUT) ;

	//LED output pins
	XGpioPs_SetDirectionPin(&GPIO_PTR, LED1_EMIO, GPIO_OUTPUT) ;
	XGpioPs_SetDirectionPin(&GPIO_PTR, LED2_EMIO, GPIO_OUTPUT) ;
	XGpioPs_SetDirectionPin(&GPIO_PTR, LED3_EMIO, GPIO_OUTPUT) ;
	XGpioPs_SetDirectionPin(&GPIO_PTR, LED4_EMIO, GPIO_OUTPUT) ;
	//output enable for the LED pins EMIO
	XGpioPs_SetOutputEnablePin(&GPIO_PTR, LED1_EMIO,1);
	XGpioPs_SetOutputEnablePin(&GPIO_PTR, LED2_EMIO,1);
	XGpioPs_SetOutputEnablePin(&GPIO_PTR, LED3_EMIO,1);
	XGpioPs_SetOutputEnablePin(&GPIO_PTR, LED4_EMIO,1);

	while(1)
	{
		usleep(100000);//100ms time delay
		//read the two PL buttons (KEY2, KEY3)
		emio_key1_value=XGpioPs_ReadPin(&GPIO_PTR, KEY1_EMIO) ;
		emio_key2_value=XGpioPs_ReadPin(&GPIO_PTR, KEY2_EMIO) ;
		printf("PL KEY1(K2) value=%d,PL KEY2(K3) value=%d\n",emio_key1_value,emio_key2_value);//print the two button values
		led_reverse_flag=~led_reverse_flag;//simple toggle used to drive the four FPGA LEDs
		XGpioPs_WritePin(&GPIO_PTR, LED1_EMIO, led_reverse_flag);
		XGpioPs_WritePin(&GPIO_PTR, LED2_EMIO, led_reverse_flag);
		XGpioPs_WritePin(&GPIO_PTR, LED3_EMIO, led_reverse_flag);
		XGpioPs_WritePin(&GPIO_PTR, LED4_EMIO, led_reverse_flag);
	}

	return 0 ;
}

