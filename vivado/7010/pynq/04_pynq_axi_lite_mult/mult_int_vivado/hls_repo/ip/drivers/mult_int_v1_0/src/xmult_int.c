// ==============================================================
// File generated on Sat Sep 12 22:35:09 +0800 2020
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2018.3 (64-bit)
// SW Build 2405991 on Thu Dec  6 23:38:27 MST 2018
// IP Build 2404404 on Fri Dec  7 01:43:56 MST 2018
// Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
// ==============================================================
/***************************** Include Files *********************************/
#include "xmult_int.h"

/************************** Function Implementation *************************/
#ifndef __linux__
int XMult_int_CfgInitialize(XMult_int *InstancePtr, XMult_int_Config *ConfigPtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(ConfigPtr != NULL);

    InstancePtr->Axilites_BaseAddress = ConfigPtr->Axilites_BaseAddress;
    InstancePtr->IsReady = XIL_COMPONENT_IS_READY;

    return XST_SUCCESS;
}
#endif

void XMult_int_Set_ina(XMult_int *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XMult_int_WriteReg(InstancePtr->Axilites_BaseAddress, XMULT_INT_AXILITES_ADDR_INA_DATA, Data);
}

u32 XMult_int_Get_ina(XMult_int *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XMult_int_ReadReg(InstancePtr->Axilites_BaseAddress, XMULT_INT_AXILITES_ADDR_INA_DATA);
    return Data;
}

void XMult_int_Set_inb(XMult_int *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XMult_int_WriteReg(InstancePtr->Axilites_BaseAddress, XMULT_INT_AXILITES_ADDR_INB_DATA, Data);
}

u32 XMult_int_Get_inb(XMult_int *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XMult_int_ReadReg(InstancePtr->Axilites_BaseAddress, XMULT_INT_AXILITES_ADDR_INB_DATA);
    return Data;
}

u32 XMult_int_Get_outc(XMult_int *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XMult_int_ReadReg(InstancePtr->Axilites_BaseAddress, XMULT_INT_AXILITES_ADDR_OUTC_DATA);
    return Data;
}

u32 XMult_int_Get_outc_vld(XMult_int *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XMult_int_ReadReg(InstancePtr->Axilites_BaseAddress, XMULT_INT_AXILITES_ADDR_OUTC_CTRL);
    return Data & 0x1;
}

