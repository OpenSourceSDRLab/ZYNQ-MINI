// ==============================================================
// File generated on Wed Sep 30 21:57:08 +0800 2020
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2018.3 (64-bit)
// SW Build 2405991 on Thu Dec  6 23:38:27 MST 2018
// IP Build 2404404 on Fri Dec  7 01:43:56 MST 2018
// Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
// ==============================================================
/***************************** Include Files *********************************/
#include "xhls_float_sum.h"

/************************** Function Implementation *************************/
#ifndef __linux__
int XHls_float_sum_CfgInitialize(XHls_float_sum *InstancePtr, XHls_float_sum_Config *ConfigPtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(ConfigPtr != NULL);

    InstancePtr->Axilites_BaseAddress = ConfigPtr->Axilites_BaseAddress;
    InstancePtr->IsReady = XIL_COMPONENT_IS_READY;

    return XST_SUCCESS;
}
#endif

void XHls_float_sum_Start(XHls_float_sum *InstancePtr) {
    u32 Data;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XHls_float_sum_ReadReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_AP_CTRL) & 0x80;
    XHls_float_sum_WriteReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_AP_CTRL, Data | 0x01);
}

u32 XHls_float_sum_IsDone(XHls_float_sum *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XHls_float_sum_ReadReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_AP_CTRL);
    return (Data >> 1) & 0x1;
}

u32 XHls_float_sum_IsIdle(XHls_float_sum *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XHls_float_sum_ReadReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_AP_CTRL);
    return (Data >> 2) & 0x1;
}

u32 XHls_float_sum_IsReady(XHls_float_sum *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XHls_float_sum_ReadReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_AP_CTRL);
    // check ap_start to see if the pcore is ready for next input
    return !(Data & 0x1);
}

void XHls_float_sum_EnableAutoRestart(XHls_float_sum *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XHls_float_sum_WriteReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_AP_CTRL, 0x80);
}

void XHls_float_sum_DisableAutoRestart(XHls_float_sum *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XHls_float_sum_WriteReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_AP_CTRL, 0);
}

u32 XHls_float_sum_Get_return(XHls_float_sum *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XHls_float_sum_ReadReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_AP_RETURN);
    return Data;
}
void XHls_float_sum_Set_src(XHls_float_sum *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XHls_float_sum_WriteReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_SRC_DATA, Data);
}

u32 XHls_float_sum_Get_src(XHls_float_sum *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XHls_float_sum_ReadReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_SRC_DATA);
    return Data;
}

void XHls_float_sum_Set_num(XHls_float_sum *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XHls_float_sum_WriteReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_NUM_DATA, Data);
}

u32 XHls_float_sum_Get_num(XHls_float_sum *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XHls_float_sum_ReadReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_NUM_DATA);
    return Data;
}

void XHls_float_sum_InterruptGlobalEnable(XHls_float_sum *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XHls_float_sum_WriteReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_GIE, 1);
}

void XHls_float_sum_InterruptGlobalDisable(XHls_float_sum *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XHls_float_sum_WriteReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_GIE, 0);
}

void XHls_float_sum_InterruptEnable(XHls_float_sum *InstancePtr, u32 Mask) {
    u32 Register;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Register =  XHls_float_sum_ReadReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_IER);
    XHls_float_sum_WriteReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_IER, Register | Mask);
}

void XHls_float_sum_InterruptDisable(XHls_float_sum *InstancePtr, u32 Mask) {
    u32 Register;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Register =  XHls_float_sum_ReadReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_IER);
    XHls_float_sum_WriteReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_IER, Register & (~Mask));
}

void XHls_float_sum_InterruptClear(XHls_float_sum *InstancePtr, u32 Mask) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XHls_float_sum_WriteReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_ISR, Mask);
}

u32 XHls_float_sum_InterruptGetEnabled(XHls_float_sum *InstancePtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    return XHls_float_sum_ReadReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_IER);
}

u32 XHls_float_sum_InterruptGetStatus(XHls_float_sum *InstancePtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    return XHls_float_sum_ReadReg(InstancePtr->Axilites_BaseAddress, XHLS_FLOAT_SUM_AXILITES_ADDR_ISR);
}

