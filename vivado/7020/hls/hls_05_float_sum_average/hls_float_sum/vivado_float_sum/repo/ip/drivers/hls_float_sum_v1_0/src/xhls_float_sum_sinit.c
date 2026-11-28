// ==============================================================
// File generated on Wed Sep 30 21:57:08 +0800 2020
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2018.3 (64-bit)
// SW Build 2405991 on Thu Dec  6 23:38:27 MST 2018
// IP Build 2404404 on Fri Dec  7 01:43:56 MST 2018
// Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __linux__

#include "xstatus.h"
#include "xparameters.h"
#include "xhls_float_sum.h"

extern XHls_float_sum_Config XHls_float_sum_ConfigTable[];

XHls_float_sum_Config *XHls_float_sum_LookupConfig(u16 DeviceId) {
	XHls_float_sum_Config *ConfigPtr = NULL;

	int Index;

	for (Index = 0; Index < XPAR_XHLS_FLOAT_SUM_NUM_INSTANCES; Index++) {
		if (XHls_float_sum_ConfigTable[Index].DeviceId == DeviceId) {
			ConfigPtr = &XHls_float_sum_ConfigTable[Index];
			break;
		}
	}

	return ConfigPtr;
}

int XHls_float_sum_Initialize(XHls_float_sum *InstancePtr, u16 DeviceId) {
	XHls_float_sum_Config *ConfigPtr;

	Xil_AssertNonvoid(InstancePtr != NULL);

	ConfigPtr = XHls_float_sum_LookupConfig(DeviceId);
	if (ConfigPtr == NULL) {
		InstancePtr->IsReady = 0;
		return (XST_DEVICE_NOT_FOUND);
	}

	return XHls_float_sum_CfgInitialize(InstancePtr, ConfigPtr);
}

#endif

