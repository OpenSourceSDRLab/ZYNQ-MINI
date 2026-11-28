// ==============================================================
// File generated on Mon Jul 27 22:55:48 +0800 2020
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2018.3 (64-bit)
// SW Build 2405991 on Thu Dec  6 23:38:27 MST 2018
// IP Build 2404404 on Fri Dec  7 01:43:56 MST 2018
// Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
// ==============================================================
/***************************** Include Files *********************************/
#include "xgray_transform.h"

/************************** Function Implementation *************************/
#ifndef __linux__
int XGray_transform_CfgInitialize(XGray_transform *InstancePtr, XGray_transform_Config *ConfigPtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(ConfigPtr != NULL);

    InstancePtr->Ctrl_bus_BaseAddress = ConfigPtr->Ctrl_bus_BaseAddress;
    InstancePtr->IsReady = XIL_COMPONENT_IS_READY;

    return XST_SUCCESS;
}
#endif

void XGray_transform_Start(XGray_transform *InstancePtr) {
    u32 Data;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XGray_transform_ReadReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_AP_CTRL) & 0x80;
    XGray_transform_WriteReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_AP_CTRL, Data | 0x01);
}

u32 XGray_transform_IsDone(XGray_transform *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XGray_transform_ReadReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_AP_CTRL);
    return (Data >> 1) & 0x1;
}

u32 XGray_transform_IsIdle(XGray_transform *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XGray_transform_ReadReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_AP_CTRL);
    return (Data >> 2) & 0x1;
}

u32 XGray_transform_IsReady(XGray_transform *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XGray_transform_ReadReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_AP_CTRL);
    // check ap_start to see if the pcore is ready for next input
    return !(Data & 0x1);
}

void XGray_transform_EnableAutoRestart(XGray_transform *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XGray_transform_WriteReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_AP_CTRL, 0x80);
}

void XGray_transform_DisableAutoRestart(XGray_transform *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XGray_transform_WriteReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_AP_CTRL, 0);
}

void XGray_transform_Set_rows(XGray_transform *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XGray_transform_WriteReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_ROWS_DATA, Data);
}

u32 XGray_transform_Get_rows(XGray_transform *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XGray_transform_ReadReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_ROWS_DATA);
    return Data;
}

void XGray_transform_Set_cols(XGray_transform *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XGray_transform_WriteReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_COLS_DATA, Data);
}

u32 XGray_transform_Get_cols(XGray_transform *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XGray_transform_ReadReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_COLS_DATA);
    return Data;
}

void XGray_transform_InterruptGlobalEnable(XGray_transform *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XGray_transform_WriteReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_GIE, 1);
}

void XGray_transform_InterruptGlobalDisable(XGray_transform *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XGray_transform_WriteReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_GIE, 0);
}

void XGray_transform_InterruptEnable(XGray_transform *InstancePtr, u32 Mask) {
    u32 Register;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Register =  XGray_transform_ReadReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_IER);
    XGray_transform_WriteReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_IER, Register | Mask);
}

void XGray_transform_InterruptDisable(XGray_transform *InstancePtr, u32 Mask) {
    u32 Register;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Register =  XGray_transform_ReadReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_IER);
    XGray_transform_WriteReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_IER, Register & (~Mask));
}

void XGray_transform_InterruptClear(XGray_transform *InstancePtr, u32 Mask) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XGray_transform_WriteReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_ISR, Mask);
}

u32 XGray_transform_InterruptGetEnabled(XGray_transform *InstancePtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    return XGray_transform_ReadReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_IER);
}

u32 XGray_transform_InterruptGetStatus(XGray_transform *InstancePtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    return XGray_transform_ReadReg(InstancePtr->Ctrl_bus_BaseAddress, XGRAY_TRANSFORM_CTRL_BUS_ADDR_ISR);
}

