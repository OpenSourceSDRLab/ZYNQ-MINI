
#include <stdio.h>
#include "platform.h"
#include "xil_printf.h"
#include "sleep.h"
#include "string.h"
#include "math.h"


#define REG_BASEADDRESS 0x43C00000
#define REG0_OFFSET 0
#define REG1_OFFSET 4
#define REG2_OFFSET 8
#define REG3_OFFSET 12


long reg_buf[4]={0};
char buf_print[128]={0};

int main()
{
	int i=0;
	float tmp=0;
	float sinf_value=0;
    init_platform();
    print("reg read test,first read initial reg value!\n\r");

	reg_buf[0]=Xil_In32(REG_BASEADDRESS+REG0_OFFSET);
	reg_buf[1]=Xil_In32(REG_BASEADDRESS+REG1_OFFSET);
	reg_buf[2]=Xil_In32(REG_BASEADDRESS+REG2_OFFSET);
	reg_buf[3]=Xil_In32(REG_BASEADDRESS+REG3_OFFSET);

	sprintf(buf_print,"reg0=%d reg1=%d reg2=%d reg3=%d\r\n",reg_buf[0],reg_buf[1],reg_buf[2],reg_buf[3]);
	print(buf_print);
	for(i=0;i<128;i++)buf_print[i]=0;

    print("reg write test,write and readout value!\n\r");
	Xil_Out32(REG_BASEADDRESS+REG0_OFFSET,567);
	Xil_Out32(REG_BASEADDRESS+REG1_OFFSET,789);
	Xil_Out32(REG_BASEADDRESS+REG2_OFFSET,432);
	Xil_Out32(REG_BASEADDRESS+REG3_OFFSET,234);

	reg_buf[0]=Xil_In32(REG_BASEADDRESS+REG0_OFFSET);
	reg_buf[1]=Xil_In32(REG_BASEADDRESS+REG1_OFFSET);
	reg_buf[2]=Xil_In32(REG_BASEADDRESS+REG2_OFFSET);
	reg_buf[3]=Xil_In32(REG_BASEADDRESS+REG3_OFFSET);

	sprintf(buf_print,"reg0=%d reg1=%d reg2=%d reg3=%d\r\n",reg_buf[0],reg_buf[1],reg_buf[2],reg_buf[3]);
	print(buf_print);
	for(i=0;i<128;i++)buf_print[i]=0;

    while(1)
    {
    	sleep(1);
    }
    cleanup_platform();
    return 0;
}
