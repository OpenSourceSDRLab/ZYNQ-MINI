// ==============================================================
// File generated on Mon Jul 27 22:55:48 +0800 2020
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2018.3 (64-bit)
// SW Build 2405991 on Thu Dec  6 23:38:27 MST 2018
// IP Build 2404404 on Fri Dec  7 01:43:56 MST 2018
// Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef XGRAY_TRANSFORM_H
#define XGRAY_TRANSFORM_H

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
#include "xgray_transform_hw.h"

/**************************** Type Definitions ******************************/
#ifdef __linux__
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
#else
typedef struct {
    u16 DeviceId;
    u32 Ctrl_bus_BaseAddress;
} XGray_transform_Config;
#endif

typedef struct {
    u32 Ctrl_bus_BaseAddress;
    u32 IsReady;
} XGray_transform;

/***************** Macros (Inline Functions) Definitions *********************/
#ifndef __linux__
#define XGray_transform_WriteReg(BaseAddress, RegOffset, Data) \
    Xil_Out32((BaseAddress) + (RegOffset), (u32)(Data))
#define XGray_transform_ReadReg(BaseAddress, RegOffset) \
    Xil_In32((BaseAddress) + (RegOffset))
#else
#define XGray_transform_WriteReg(BaseAddress, RegOffset, Data) \
    *(volatile u32*)((BaseAddress) + (RegOffset)) = (u32)(Data)
#define XGray_transform_ReadReg(BaseAddress, RegOffset) \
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
int XGray_transform_Initialize(XGray_transform *InstancePtr, u16 DeviceId);
XGray_transform_Config* XGray_transform_LookupConfig(u16 DeviceId);
int XGray_transform_CfgInitialize(XGray_transform *InstancePtr, XGray_transform_Config *ConfigPtr);
#else
int XGray_transform_Initialize(XGray_transform *InstancePtr, const char* InstanceName);
int XGray_transform_Release(XGray_transform *InstancePtr);
#endif

void XGray_transform_Start(XGray_transform *InstancePtr);
u32 XGray_transform_IsDone(XGray_transform *InstancePtr);
u32 XGray_transform_IsIdle(XGray_transform *InstancePtr);
u32 XGray_transform_IsReady(XGray_transform *InstancePtr);
void XGray_transform_EnableAutoRestart(XGray_transform *InstancePtr);
void XGray_transform_DisableAutoRestart(XGray_transform *InstancePtr);

void XGray_transform_Set_rows(XGray_transform *InstancePtr, u32 Data);
u32 XGray_transform_Get_rows(XGray_transform *InstancePtr);
void XGray_transform_Set_cols(XGray_transform *InstancePtr, u32 Data);
u32 XGray_transform_Get_cols(XGray_transform *InstancePtr);

void XGray_transform_InterruptGlobalEnable(XGray_transform *InstancePtr);
void XGray_transform_InterruptGlobalDisable(XGray_transform *InstancePtr);
void XGray_transform_InterruptEnable(XGray_transform *InstancePtr, u32 Mask);
void XGray_transform_InterruptDisable(XGray_transform *InstancePtr, u32 Mask);
void XGray_transform_InterruptClear(XGray_transform *InstancePtr, u32 Mask);
u32 XGray_transform_InterruptGetEnabled(XGray_transform *InstancePtr);
u32 XGray_transform_InterruptGetStatus(XGray_transform *InstancePtr);

#ifdef __cplusplus
}
#endif

#endif
