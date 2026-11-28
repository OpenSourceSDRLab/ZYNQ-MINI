#include <stdio.h>
#include "platform.h"
#include "xil_printf.h"


int main()
{
    init_platform();
    sleep(1);
    print("Hello World CPU1\n\r");
    while(1)
     {
     	print("Hello World cpu1\n\r");
     	sleep(1);
     }
    cleanup_platform();
    return 0;
}
