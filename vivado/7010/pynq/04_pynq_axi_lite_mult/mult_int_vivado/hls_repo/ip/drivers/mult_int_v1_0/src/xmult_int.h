// ==============================================================
// File generated on Sat Sep 12 22:35:09 +0800 2020
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2018.3 (64-bit)
// SW Build 2405991 on Thu Dec  6 23:38:27 MST 2018
// IP Build 2404404 on Fri Dec  7 01:43:56 MST 2018
// Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef XMULT_INT_H
#define XMULT_INT_H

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
#include "xmult_int_hw.h"

/**************************** Type Definitions ******************************/
#ifdef __linux__
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
#else
typedef struct {
    u16 DeviceId;
    u32 Axilites_BaseAddress;
} XMult_int_Config;
#endif

typedef struct {
    u32 Axilites_BaseAddress;
    u32 IsReady;
} XMult_int;

/***************** Macros (Inline Functions) Definitions *********************/
#ifndef __linux__
#define XMult_int_WriteReg(BaseAddress, RegOffset, Data) \
    Xil_Out32((BaseAddress) + (RegOffset), (u32)(Data))
#define XMult_int_ReadReg(BaseAddress, RegOffset) \
    Xil_In32((BaseAddress) + (RegOffset))
#else
#define XMult_int_WriteReg(BaseAddress, RegOffset, Data) \
    *(volatile u32*)((BaseAddress) + (RegOffset)) = (u32)(Data)
#define XMult_int_ReadReg(BaseAddress, RegOffset) \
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
int XMult_int_Initialize(XMult_int *InstancePtr, u16 DeviceId);
XMult_int_Config* XMult_int_LookupConfig(u16 DeviceId);
int XMult_int_CfgInitialize(XMult_int *InstancePtr, XMult_int_Config *ConfigPtr);
#else
int XMult_int_Initialize(XMult_int *InstancePtr, const char* InstanceName);
int XMult_int_Release(XMult_int *InstancePtr);
#endif


void XMult_int_Set_ina(XMult_int *InstancePtr, u32 Data);
u32 XMult_int_Get_ina(XMult_int *InstancePtr);
void XMult_int_Set_inb(XMult_int *InstancePtr, u32 Data);
u32 XMult_int_Get_inb(XMult_int *InstancePtr);
u32 XMult_int_Get_outc(XMult_int *InstancePtr);
u32 XMult_int_Get_outc_vld(XMult_int *InstancePtr);

#ifdef __cplusplus
}
#endif

#endif
