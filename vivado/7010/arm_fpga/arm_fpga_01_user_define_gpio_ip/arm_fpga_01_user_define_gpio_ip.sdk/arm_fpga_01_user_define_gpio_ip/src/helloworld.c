#include <stdio.h>
#include "platform.h"
#include "xil_printf.h"
#include "sleep.h"
#include "string.h"

#define USER_BASEADDRESS 0x43C00000
#define REG0_OFFSET 0
#define REG1_OFFSET 4

u32 gpio_input_value=0;
char buf_print[64]={0};

int main()
{
	int i=0;
    init_platform();
    print("Hello World\n\r");
    while(1)
    {
    	for(i=0;i<64;i++)buf_print[i]=0;
    	gpio_input_value=Xil_In32(USER_BASEADDRESS+REG1_OFFSET);
    	sprintf(buf_print,"input gpio_value=%d\r\n",gpio_input_value);
        print(buf_print);
    	Xil_Out32(USER_BASEADDRESS+REG0_OFFSET,0);
    	sleep(1);
    	Xil_Out32(USER_BASEADDRESS+REG0_OFFSET,0xffffffff);
    	sleep(1);
    }

    cleanup_platform();
    return 0;
}
