// ==============================================================
// File generated on Sat Sep 12 22:35:09 +0800 2020
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2018.3 (64-bit)
// SW Build 2405991 on Thu Dec  6 23:38:27 MST 2018
// IP Build 2404404 on Fri Dec  7 01:43:56 MST 2018
// Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __linux__

#include "xstatus.h"
#include "xparameters.h"
#include "xmult_int.h"

extern XMult_int_Config XMult_int_ConfigTable[];

XMult_int_Config *XMult_int_LookupConfig(u16 DeviceId) {
	XMult_int_Config *ConfigPtr = NULL;

	int Index;

	for (Index = 0; Index < XPAR_XMULT_INT_NUM_INSTANCES; Index++) {
		if (XMult_int_ConfigTable[Index].DeviceId == DeviceId) {
			ConfigPtr = &XMult_int_ConfigTable[Index];
			break;
		}
	}

	return ConfigPtr;
}

int XMult_int_Initialize(XMult_int *InstancePtr, u16 DeviceId) {
	XMult_int_Config *ConfigPtr;

	Xil_AssertNonvoid(InstancePtr != NULL);

	ConfigPtr = XMult_int_LookupConfig(DeviceId);
	if (ConfigPtr == NULL) {
		InstancePtr->IsReady = 0;
		return (XST_DEVICE_NOT_FOUND);
	}

	return XMult_int_CfgInitialize(InstancePtr, ConfigPtr);
}

#endif

