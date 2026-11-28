// ==============================================================
// File generated on Fri Sep 18 19:25:00 +0800 2020
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2018.3 (64-bit)
// SW Build 2405991 on Thu Dec  6 23:38:27 MST 2018
// IP Build 2404404 on Fri Dec  7 01:43:56 MST 2018
// Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
// ==============================================================
/***************************** Include Files *********************************/
#include "ximage_process.h"

/************************** Function Implementation *************************/
#ifndef __linux__
int XImage_process_CfgInitialize(XImage_process *InstancePtr, XImage_process_Config *ConfigPtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(ConfigPtr != NULL);

    InstancePtr->Ctrl_BaseAddress = ConfigPtr->Ctrl_BaseAddress;
    InstancePtr->IsReady = XIL_COMPONENT_IS_READY;

    return XST_SUCCESS;
}
#endif

void XImage_process_Start(XImage_process *InstancePtr) {
    u32 Data;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_AP_CTRL) & 0x80;
    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_AP_CTRL, Data | 0x01);
}

u32 XImage_process_IsDone(XImage_process *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_AP_CTRL);
    return (Data >> 1) & 0x1;
}

u32 XImage_process_IsIdle(XImage_process *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_AP_CTRL);
    return (Data >> 2) & 0x1;
}

u32 XImage_process_IsReady(XImage_process *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_AP_CTRL);
    // check ap_start to see if the pcore is ready for next input
    return !(Data & 0x1);
}

void XImage_process_EnableAutoRestart(XImage_process *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_AP_CTRL, 0x80);
}

void XImage_process_DisableAutoRestart(XImage_process *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_AP_CTRL, 0);
}

void XImage_process_Set_matrix_0(XImage_process *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_0_DATA, Data);
}

u32 XImage_process_Get_matrix_0(XImage_process *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_0_DATA);
    return Data;
}

void XImage_process_Set_matrix_1(XImage_process *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_1_DATA, Data);
}

u32 XImage_process_Get_matrix_1(XImage_process *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_1_DATA);
    return Data;
}

void XImage_process_Set_matrix_2(XImage_process *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_2_DATA, Data);
}

u32 XImage_process_Get_matrix_2(XImage_process *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_2_DATA);
    return Data;
}

void XImage_process_Set_matrix_3(XImage_process *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_3_DATA, Data);
}

u32 XImage_process_Get_matrix_3(XImage_process *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_3_DATA);
    return Data;
}

void XImage_process_Set_matrix_4(XImage_process *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_4_DATA, Data);
}

u32 XImage_process_Get_matrix_4(XImage_process *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_4_DATA);
    return Data;
}

void XImage_process_Set_matrix_5(XImage_process *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_5_DATA, Data);
}

u32 XImage_process_Get_matrix_5(XImage_process *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_5_DATA);
    return Data;
}

void XImage_process_Set_matrix_6(XImage_process *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_6_DATA, Data);
}

u32 XImage_process_Get_matrix_6(XImage_process *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_6_DATA);
    return Data;
}

void XImage_process_Set_matrix_7(XImage_process *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_7_DATA, Data);
}

u32 XImage_process_Get_matrix_7(XImage_process *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_7_DATA);
    return Data;
}

void XImage_process_Set_matrix_8(XImage_process *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_8_DATA, Data);
}

u32 XImage_process_Get_matrix_8(XImage_process *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_MATRIX_8_DATA);
    return Data;
}

void XImage_process_InterruptGlobalEnable(XImage_process *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_GIE, 1);
}

void XImage_process_InterruptGlobalDisable(XImage_process *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_GIE, 0);
}

void XImage_process_InterruptEnable(XImage_process *InstancePtr, u32 Mask) {
    u32 Register;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Register =  XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_IER);
    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_IER, Register | Mask);
}

void XImage_process_InterruptDisable(XImage_process *InstancePtr, u32 Mask) {
    u32 Register;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Register =  XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_IER);
    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_IER, Register & (~Mask));
}

void XImage_process_InterruptClear(XImage_process *InstancePtr, u32 Mask) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XImage_process_WriteReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_ISR, Mask);
}

u32 XImage_process_InterruptGetEnabled(XImage_process *InstancePtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    return XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_IER);
}

u32 XImage_process_InterruptGetStatus(XImage_process *InstancePtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    return XImage_process_ReadReg(InstancePtr->Ctrl_BaseAddress, XIMAGE_PROCESS_CTRL_ADDR_ISR);
}

