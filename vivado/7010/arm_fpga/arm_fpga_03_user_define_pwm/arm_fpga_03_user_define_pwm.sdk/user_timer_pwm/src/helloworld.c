
#include <stdio.h>
#include "platform.h"
#include "xil_printf.h"
#include "sleep.h"
#include "string.h"
#include "math.h"


#define PWM_BASEADDRESS 0x43C00000
#define REG0_OFFSET 0
#define REG1_OFFSET 4
#define REG2_OFFSET 8
#define REG3_OFFSET 12
#define REG4_OFFSET 16

#define PWM_PERIOD  500000//50MHZ/500000=100hz,10MS

long reg_read={0};

char buf_print[32]={0};
int main()
{
	int i=0;
	float tmp=0;
	float sinf_value=0;
    init_platform();
    print("Hello World\n\r");
    Xil_Out32(PWM_BASEADDRESS+REG0_OFFSET,PWM_PERIOD);//period setting
    Xil_Out32(PWM_BASEADDRESS+REG1_OFFSET,PWM_PERIOD/5);//ch1 compare value
    Xil_Out32(PWM_BASEADDRESS+REG2_OFFSET,PWM_PERIOD/3);//ch2 compare value
    Xil_Out32(PWM_BASEADDRESS+REG3_OFFSET,PWM_PERIOD/2);//ch3 compare value
    while(1)
    {
    	//sleep(1);
    	for(i=0;i<32;i++)buf_print[i]=0;
    	tmp++;
    	sinf_value=(1.0f+sinf(tmp*0.001))*250000;
    	 Xil_Out32(PWM_BASEADDRESS+REG1_OFFSET,sinf_value);
    	//reg_read=Xil_In32(PWM_BASEADDRESS+REG4_OFFSET );
    	sprintf(buf_print,"counter=%d\r\n",reg_read);
    	print(buf_print);
    }
    cleanup_platform();
    return 0;
}
