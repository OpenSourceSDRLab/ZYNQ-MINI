#include <stdio.h>
#include "xadcps.h"
#include "xil_types.h"
#include "Xscugic.h"
#include "Xil_exception.h"
#include "xscutimer.h"//structure needed to use the timer

#define TIMER_DEVICE_ID     XPAR_XSCUTIMER_0_DEVICE_ID//timer peripheral ID
#define INTC_DEVICE_ID      XPAR_SCUGIC_SINGLE_DEVICE_ID//interrupt device ID
#define TIMER_IRPT_INTR     XPAR_SCUTIMER_INTR
#define TIMER_LOAD_VALUE    (666/2*1000*1000-1)

static XScuGic Intc; //GIC structure
static XScuTimer Timer; //timer structure
static void SetupInterruptSystem(XScuGic *GicInstancePtr,
XScuTimer *TimerInstancePtr, u16 TimerIntrId);
static void TimerIntrHandler(void *CallBackRef);
int main()
{
	XScuTimer_Config *TMRConfigPtr; //timer configuration structure
	printf("Timer interrupt test\n");
	//initialize the private timer
	TMRConfigPtr = XScuTimer_LookupConfig(TIMER_DEVICE_ID);
	XScuTimer_CfgInitialize(&Timer, TMRConfigPtr, TMRConfigPtr->BaseAddr);
	XScuTimer_SelfTest(&Timer);
	//load the period; the private timer runs at half the CPU clock
	XScuTimer_LoadTimer(&Timer, TIMER_LOAD_VALUE);
	//enable auto reload
	XScuTimer_EnableAutoReload(&Timer);
	//start the timer
	XScuTimer_Start(&Timer);
	//set up the interrupt
	SetupInterruptSystem(&Intc, &Timer, TIMER_IRPT_INTR);
	while (1) {
	}
	return 0;
}

void SetupInterruptSystem(XScuGic *GicInstancePtr,XScuTimer *TimerInstancePtr, u16 TimerIntrId)
{
	XScuGic_Config *IntcConfig; //GIC configuration structure
	Xil_ExceptionInit();
	//initialize the GIC structure
	IntcConfig = XScuGic_LookupConfig(INTC_DEVICE_ID);
	XScuGic_CfgInitialize(GicInstancePtr, IntcConfig,
	IntcConfig->CpuBaseAddress);
	//connect the exception handler to the hardware
	Xil_ExceptionRegisterHandler(XIL_EXCEPTION_ID_INT,(Xil_ExceptionHandler) XScuGic_InterruptHandler,GicInstancePtr);
	//set the timer interrupt (exception) handler
	XScuGic_Connect(GicInstancePtr, TimerIntrId,(Xil_ExceptionHandler) TimerIntrHandler,(void *) TimerInstancePtr);
	//enable the timer interrupt in the GIC
	XScuGic_Enable(GicInstancePtr, TimerIntrId);
	//enable the timer interrupt
	XScuTimer_EnableInterrupt(TimerInstancePtr);
	// enable system interrupts
	Xil_ExceptionEnableMask(XIL_EXCEPTION_IRQ);
}

static void TimerIntrHandler(void *CallBackRef)
{
	static int int_cnt = 0;   //interrupt counter
	XScuTimer *TimerInstancePtr = (XScuTimer *) CallBackRef;
	XScuTimer_ClearInterruptStatus(TimerInstancePtr);//clear the interrupt flag
	int_cnt++;//seconds counter: number of interrupts
	printf("int generate %d times\n", int_cnt);  //1 print once per second
}
