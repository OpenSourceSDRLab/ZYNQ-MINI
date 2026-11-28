#include <stdio.h>
#include "platform.h"
#include "xil_printf.h"
#include "xscugic.h"

#define sev() __asm__("sev")
#define CPU1STARTADR 0xfffffff0
#define CPU1STARTMEM 0x10000000

void StartCpu1(void)
{
	Xil_Out32(CPU1STARTADR, CPU1STARTMEM);
	dmb();
	sev();
}

int main()
{
    init_platform();
    Xil_SetTlbAttributes(0xffff0000,0x14de2);
    print("Hello World cpu0\n\r");
    print("try to start cpu1。。。\n\r");
    StartCpu1();
    while(1)
    {
    	print("Hello World cpu0\n\r");
    	sleep(1);
    }
    cleanup_platform();
    return 0;
}
