#include <stdio.h>
#include "platform.h"
#include "xil_printf.h"
#include "oled096_driver.h"

int count=0;//number shown for testing
int main()
{
    init_platform();
    LCD_Init();//oled initialize
    while(1)
    {
    	Draw_BMP(0,0,128,8,ossl_logo);// show the splash screen
		sleep(1);
		clear_display_area(0,0,128,8);//clear the display
    	dis_int16_num(0,0,count);//show a large-font number
    	count++;
		sleep(1);
		clear_display_area(0,0,128,8);//clear the display
		LCD_P8x16Str(0,0,"test str");
		sleep(1);
    }
    cleanup_platform();
    return 0;
}
