#include <stdio.h>
#include "platform.h"
#include "xparameters.h"
#include "xscugic.h"
#include "xil_exception.h"
#include "xgpio.h"
#include <unistd.h> // usleep()
#include <stdbool.h>  // bool

#define LED_DEVICE_ID          XPAR_AXI_GPIO_1_DEVICE_ID
#define KEY_DEVICE_ID          XPAR_AXI_GPIO_0_DEVICE_ID

XGpio LEDInst;
XGpio KEYInst;

u8 key_value_pre=0;
u8 key_value_now=0;
int main()
{
    init_platform();
    int status;
    status = XGpio_Initialize(&KEYInst, KEY_DEVICE_ID); // initial KEY
    if(status != XST_SUCCESS) return XST_FAILURE;
    status = XGpio_Initialize(&LEDInst, LED_DEVICE_ID);  // initial LED
    if(status != XST_SUCCESS)return XST_FAILURE;
    XGpio_SetDataDirection(&KEYInst, 1, 1); // set KEY IO direction as in
    XGpio_SetDataDirection(&LEDInst, 1, 0); // set LED IO direction as out
    XGpio_DiscreteWrite(&LEDInst, 1, 0x0);// at initial, all LED turn off
    printf(">>> Press PL KEY1 ~ KEY4 one by one, and check the PL LED1 ~ LED4\n");
    while(1)
    {
        usleep(100000); // 0.1s sleep, to debounce, in common, the meta-state will sustain no more than 20ms
        key_value_pre=key_value_now;
        key_value_now= XGpio_DiscreteRead(&KEYInst, 1) & 0x0F;
        if(key_value_now==0) XGpio_DiscreteWrite(&LEDInst, 1, 0x00);
        else XGpio_DiscreteWrite(&LEDInst, 1, 0x0F);
        if(key_value_pre!=key_value_now)  printf("key state_changed!\n");
    }

    cleanup_platform();
    return 0;
}

