#include <stdio.h>
#include <unistd.h>
#include "platform.h"
#include "xil_printf.h"
#include "xhls_float_sum.h"
#include "xil_cache.h"
#include "xil_exception.h"

#include "xtime_l.h"
#include "xparameters.h"
#include "xscugic.h"
#include "xil_exception.h"

int global_cnt;


#define COUNTS_PER_USECOND  (XPAR_CPU_CORTEXA9_CORE_CLOCK_FREQ_HZ / (2U*1000000U))

u64 getDlyUs(void)
{
	XTime dly;
	static XTime Xtime_last = 0;
	XTime Xtime_curr;

	XTime_GetTime(&Xtime_curr);
	dly = Xtime_curr-Xtime_last;
	Xtime_last = Xtime_curr;
	return dly/COUNTS_PER_USECOND;
}

int InterruptInit(u16 DeviceId, XScuGic *XScuGicInstancePtr)
{

	XScuGic_Config *IntcConfig;
	int status;
	// Interrupt controller initialization
	IntcConfig = XScuGic_LookupConfig(DeviceId);
	status = XScuGic_CfgInitialize(XScuGicInstancePtr, IntcConfig, IntcConfig->CpuBaseAddress);
	if(status != XST_SUCCESS) return XST_FAILURE;

	// Call interrupt setup function
	Xil_ExceptionRegisterHandler(XIL_EXCEPTION_ID_INT,(Xil_ExceptionHandler)XScuGic_InterruptHandler, XScuGicInstancePtr);
	Xil_ExceptionEnable();

	return XST_SUCCESS;
}

int InterruptConnect(XScuGic *XScuGicInstancePtr,u32 Int_Id,void * Handler,void *CallBackRef)
{
	int status;
	// Register GPIO interrupt handler
	status = XScuGic_Connect(XScuGicInstancePtr,Int_Id,(Xil_InterruptHandler)Handler,CallBackRef);
	if(status != XST_SUCCESS)
	{
		return XST_FAILURE;
	}
	XScuGic_SetPriorityTriggerType(XScuGicInstancePtr, Int_Id, 0, 3);
	XScuGic_Enable(XScuGicInstancePtr, Int_Id);
	return XST_SUCCESS;
}

void float_sum_Exception(XHls_float_sum *pXfloat_sum_Instance)
{
	u32 float_sum;
	int state;

	state = XHls_float_sum_InterruptGetStatus(pXfloat_sum_Instance);
	float_sum = XHls_float_sum_Get_return(pXfloat_sum_Instance);

	XHls_float_sum_InterruptClear(pXfloat_sum_Instance, state);
	if(global_cnt)
	{
		global_cnt--;
		XHls_float_sum_Start(pXfloat_sum_Instance);
	}
	else
	{
		printf("the fpga float_sum_:%f use time:%lluus\r\n", *(float *)&float_sum, getDlyUs());
	}
}

void float_sum_ExceptionInit(XScuGic *pXScuGicInstance, XHls_float_sum *ptr)
{
	InterruptInit(XPAR_XSCUTIMER_0_DEVICE_ID, pXScuGicInstance);
	InterruptConnect(pXScuGicInstance, XPAR_FABRIC_HLS_FLOAT_SUM_0_VEC_ID, float_sum_Exception, ptr);
	XHls_float_sum_InterruptGlobalEnable(ptr);
}

int main()
{
	int state;
	XScuGic scuGic;
	XHls_float_sum sumDev;
	float dataAry[1024];
	float float_sum;
	double sum;

	int num = (int)sizeof(dataAry)/sizeof(dataAry[0]);

	//================================hardware initialization================================
	init_platform();
	state = XHls_float_sum_Initialize(&sumDev, 0);
	if(state != XST_SUCCESS)
	{
		printf("Xfloat_sum__float_Initialize fail\n\r");
	}
	float_sum_ExceptionInit(&scuGic, &sumDev);
	XHls_float_sum_DisableAutoRestart(&sumDev);
	XHls_float_sum_InterruptEnable(&sumDev, 1);

	//================================data initialization================================
	for(int i=0;i<num;i++)
	{
		dataAry[i] = 1.1f;
	}
	//================================arm kernel operation================================
	getDlyUs();
	global_cnt=9;
	while(1)
	{
		sum = 0;
		for(int i=0;i<num;i++)
		{
			sum += dataAry[i];
		}
		if(global_cnt)
		{
			global_cnt--;
		}
		else
		{
			break;
		}
	}
	float_sum =sum;
	printf("the arm float_sum_:%f use time:%lluus\r\n", float_sum, getDlyUs());

	//================================fpga operation================================
	getDlyUs();
	Xil_DCacheFlushRange((INTPTR)dataAry, sizeof(dataAry));
	XHls_float_sum_Set_src(&sumDev, (u32)dataAry);
	XHls_float_sum_Set_num(&sumDev, num);
	global_cnt = 9;
	XHls_float_sum_Start(&sumDev);

	while(1);
	cleanup_platform();
	return 0;
}
