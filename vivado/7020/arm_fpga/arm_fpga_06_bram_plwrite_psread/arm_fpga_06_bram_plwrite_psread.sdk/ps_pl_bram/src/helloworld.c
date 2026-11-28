#include <stdio.h>
#include "xil_io.h"
#include "xparameters.h"
#include "xbram.h"

#define BRAM_CTRL_0_BASE      XPAR_AXI_BRAM_CTRL_0_S_AXI_BASEADDR//write data through the AXI base address of port A
#define BRAM_CTRL_1_BASE      XPAR_AXI_BRAM_CTRL_1_S_AXI_BASEADDR//read data through the AXI base address of port B
char test_string[]="test ps pl bram string\n";
int main()
{
    int num,str_len;
    int str_rev;
    xil_printf("application start \n");
    str_len=strlen(test_string);//compute the write length
    //write to the dual-port RAM through axi_bram_ctrl_0 test_string
    for( num=0; num<str_len; num++ )
    {
    	XBram_WriteReg(BRAM_CTRL_0_BASE , num*4, test_string[num]);
    }

    //read the data back through axi_bram_ctrl_1
   for( num=0; num<str_len; num++ )
   {
	   str_rev = XBram_ReadReg( BRAM_CTRL_1_BASE, num*4);
       xil_printf( "ADDR:%x DAT:%c\n",XPAR_AXI_BRAM_CTRL_1_S_AXI_BASEADDR + num*4,str_rev);
   }

    xil_printf("test over!\n");

    return 0;
}

