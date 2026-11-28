// ==============================================================
// File generated on Fri Sep 18 19:25:00 +0800 2020
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2018.3 (64-bit)
// SW Build 2405991 on Thu Dec  6 23:38:27 MST 2018
// IP Build 2404404 on Fri Dec  7 01:43:56 MST 2018
// Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef XIMAGE_PROCESS_H
#define XIMAGE_PROCESS_H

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
#include "ximage_process_hw.h"

/**************************** Type Definitions ******************************/
#ifdef __linux__
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
#else
typedef struct {
    u16 DeviceId;
    u32 Ctrl_BaseAddress;
} XImage_process_Config;
#endif

typedef struct {
    u32 Ctrl_BaseAddress;
    u32 IsReady;
} XImage_process;

/***************** Macros (Inline Functions) Definitions *********************/
#ifndef __linux__
#define XImage_process_WriteReg(BaseAddress, RegOffset, Data) \
    Xil_Out32((BaseAddress) + (RegOffset), (u32)(Data))
#define XImage_process_ReadReg(BaseAddress, RegOffset) \
    Xil_In32((BaseAddress) + (RegOffset))
#else
#define XImage_process_WriteReg(BaseAddress, RegOffset, Data) \
    *(volatile u32*)((BaseAddress) + (RegOffset)) = (u32)(Data)
#define XImage_process_ReadReg(BaseAddress, RegOffset) \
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
int XImage_process_Initialize(XImage_process *InstancePtr, u16 DeviceId);
XImage_process_Config* XImage_process_LookupConfig(u16 DeviceId);
int XImage_process_CfgInitialize(XImage_process *InstancePtr, XImage_process_Config *ConfigPtr);
#else
int XImage_process_Initialize(XImage_process *InstancePtr, const char* InstanceName);
int XImage_process_Release(XImage_process *InstancePtr);
#endif

void XImage_process_Start(XImage_process *InstancePtr);
u32 XImage_process_IsDone(XImage_process *InstancePtr);
u32 XImage_process_IsIdle(XImage_process *InstancePtr);
u32 XImage_process_IsReady(XImage_process *InstancePtr);
void XImage_process_EnableAutoRestart(XImage_process *InstancePtr);
void XImage_process_DisableAutoRestart(XImage_process *InstancePtr);

void XImage_process_Set_matrix_0(XImage_process *InstancePtr, u32 Data);
u32 XImage_process_Get_matrix_0(XImage_process *InstancePtr);
void XImage_process_Set_matrix_1(XImage_process *InstancePtr, u32 Data);
u32 XImage_process_Get_matrix_1(XImage_process *InstancePtr);
void XImage_process_Set_matrix_2(XImage_process *InstancePtr, u32 Data);
u32 XImage_process_Get_matrix_2(XImage_process *InstancePtr);
void XImage_process_Set_matrix_3(XImage_process *InstancePtr, u32 Data);
u32 XImage_process_Get_matrix_3(XImage_process *InstancePtr);
void XImage_process_Set_matrix_4(XImage_process *InstancePtr, u32 Data);
u32 XImage_process_Get_matrix_4(XImage_process *InstancePtr);
void XImage_process_Set_matrix_5(XImage_process *InstancePtr, u32 Data);
u32 XImage_process_Get_matrix_5(XImage_process *InstancePtr);
void XImage_process_Set_matrix_6(XImage_process *InstancePtr, u32 Data);
u32 XImage_process_Get_matrix_6(XImage_process *InstancePtr);
void XImage_process_Set_matrix_7(XImage_process *InstancePtr, u32 Data);
u32 XImage_process_Get_matrix_7(XImage_process *InstancePtr);
void XImage_process_Set_matrix_8(XImage_process *InstancePtr, u32 Data);
u32 XImage_process_Get_matrix_8(XImage_process *InstancePtr);

void XImage_process_InterruptGlobalEnable(XImage_process *InstancePtr);
void XImage_process_InterruptGlobalDisable(XImage_process *InstancePtr);
void XImage_process_InterruptEnable(XImage_process *InstancePtr, u32 Mask);
void XImage_process_InterruptDisable(XImage_process *InstancePtr, u32 Mask);
void XImage_process_InterruptClear(XImage_process *InstancePtr, u32 Mask);
u32 XImage_process_InterruptGetEnabled(XImage_process *InstancePtr);
u32 XImage_process_InterruptGetStatus(XImage_process *InstancePtr);

#ifdef __cplusplus
}
#endif

#endif
