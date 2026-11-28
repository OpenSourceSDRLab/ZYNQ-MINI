// ==============================================================
// File generated on Wed Sep 30 22:48:23 +0800 2020
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2018.3 (64-bit)
// SW Build 2405991 on Thu Dec  6 23:38:27 MST 2018
// IP Build 2404404 on Fri Dec  7 01:43:56 MST 2018
// Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __linux__

#include "xstatus.h"
#include "xparameters.h"
#include "xaverage_float.h"

extern XAverage_float_Config XAverage_float_ConfigTable[];

XAverage_float_Config *XAverage_float_LookupConfig(u16 DeviceId) {
	XAverage_float_Config *ConfigPtr = NULL;

	int Index;

	for (Index = 0; Index < XPAR_XAVERAGE_FLOAT_NUM_INSTANCES; Index++) {
		if (XAverage_float_ConfigTable[Index].DeviceId == DeviceId) {
			ConfigPtr = &XAverage_float_ConfigTable[Index];
			break;
		}
	}

	return ConfigPtr;
}

int XAverage_float_Initialize(XAverage_float *InstancePtr, u16 DeviceId) {
	XAverage_float_Config *ConfigPtr;

	Xil_AssertNonvoid(InstancePtr != NULL);

	ConfigPtr = XAverage_float_LookupConfig(DeviceId);
	if (ConfigPtr == NULL) {
		InstancePtr->IsReady = 0;
		return (XST_DEVICE_NOT_FOUND);
	}

	return XAverage_float_CfgInitialize(InstancePtr, ConfigPtr);
}

#endif

