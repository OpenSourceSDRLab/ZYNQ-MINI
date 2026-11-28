// ==============================================================
// File generated on Wed Sep 30 21:57:08 +0800 2020
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2018.3 (64-bit)
// SW Build 2405991 on Thu Dec  6 23:38:27 MST 2018
// IP Build 2404404 on Fri Dec  7 01:43:56 MST 2018
// Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef XHLS_FLOAT_SUM_H
#define XHLS_FLOAT_SUM_H

#ifdef __cplusplus
extern "C" {
#endif

/***************************** Include Files *********************************/
#ifndef __linux__
#include "xil_types.h"
#include "xil_assert.h"
#include "xstatus.h"
#include "xil_io.h"
#else
#include <stdint.h>
#include <assert.h>
#include <dirent.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <unistd.h>
#include <stddef.h>
#endif
#include "xhls_float_sum_hw.h"

/**************************** Type Definitions ******************************/
#ifdef __linux__
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
#else
typedef struct {
    u16 DeviceId;
    u32 Axilites_BaseAddress;
} XHls_float_sum_Config;
#endif

typedef struct {
    u32 Axilites_BaseAddress;
    u32 IsReady;
} XHls_float_sum;

/***************** Macros (Inline Functions) Definitions *********************/
#ifndef __linux__
#define XHls_float_sum_WriteReg(BaseAddress, RegOffset, Data) \
    Xil_Out32((BaseAddress) + (RegOffset), (u32)(Data))
#define XHls_float_sum_ReadReg(BaseAddress, RegOffset) \
    Xil_In32((BaseAddress) + (RegOffset))
#else
#define XHls_float_sum_WriteReg(BaseAddress, RegOffset, Data) \
    *(volatile u32*)((BaseAddress) + (RegOffset)) = (u32)(Data)
#define XHls_float_sum_ReadReg(BaseAddress, RegOffset) \
    *(volatile u32*)((BaseAddress) + (RegOffset))

#define Xil_AssertVoid(expr)    assert(expr)
#define Xil_AssertNonvoid(expr) assert(expr)

#define XST_SUCCESS             0
#define XST_DEVICE_NOT_FOUND    2
#define XST_OPEN_DEVICE_FAILED  3
#define XIL_COMPONENT_IS_READY  1
#endif

/************************** Function Prototypes *****************************/
#ifndef __linux__
int XHls_float_sum_Initialize(XHls_float_sum *InstancePtr, u16 DeviceId);
XHls_float_sum_Config* XHls_float_sum_LookupConfig(u16 DeviceId);
int XHls_float_sum_CfgInitialize(XHls_float_sum *InstancePtr, XHls_float_sum_Config *ConfigPtr);
#else
int XHls_float_sum_Initialize(XHls_float_sum *InstancePtr, const char* InstanceName);
int XHls_float_sum_Release(XHls_float_sum *InstancePtr);
#endif

void XHls_float_sum_Start(XHls_float_sum *InstancePtr);
u32 XHls_float_sum_IsDone(XHls_float_sum *InstancePtr);
u32 XHls_float_sum_IsIdle(XHls_float_sum *InstancePtr);
u32 XHls_float_sum_IsReady(XHls_float_sum *InstancePtr);
void XHls_float_sum_EnableAutoRestart(XHls_float_sum *InstancePtr);
void XHls_float_sum_DisableAutoRestart(XHls_float_sum *InstancePtr);
u32 XHls_float_sum_Get_return(XHls_float_sum *InstancePtr);

void XHls_float_sum_Set_src(XHls_float_sum *InstancePtr, u32 Data);
u32 XHls_float_sum_Get_src(XHls_float_sum *InstancePtr);
void XHls_float_sum_Set_num(XHls_float_sum *InstancePtr, u32 Data);
u32 XHls_float_sum_Get_num(XHls_float_sum *InstancePtr);

void XHls_float_sum_InterruptGlobalEnable(XHls_float_sum *InstancePtr);
void XHls_float_sum_InterruptGlobalDisable(XHls_float_sum *InstancePtr);
void XHls_float_sum_InterruptEnable(XHls_float_sum *InstancePtr, u32 Mask);
void XHls_float_sum_InterruptDisable(XHls_float_sum *InstancePtr, u32 Mask);
void XHls_float_sum_InterruptClear(XHls_float_sum *InstancePtr, u32 Mask);
u32 XHls_float_sum_InterruptGetEnabled(XHls_float_sum *InstancePtr);
u32 XHls_float_sum_InterruptGetStatus(XHls_float_sum *InstancePtr);

#ifdef __cplusplus
}
#endif

#endif
