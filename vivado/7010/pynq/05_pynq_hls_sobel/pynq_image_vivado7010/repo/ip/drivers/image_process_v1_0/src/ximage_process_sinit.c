// ==============================================================
// File generated on Fri Sep 18 19:25:00 +0800 2020
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2018.3 (64-bit)
// SW Build 2405991 on Thu Dec  6 23:38:27 MST 2018
// IP Build 2404404 on Fri Dec  7 01:43:56 MST 2018
// Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __linux__

#include "xstatus.h"
#include "xparameters.h"
#include "ximage_process.h"

extern XImage_process_Config XImage_process_ConfigTable[];

XImage_process_Config *XImage_process_LookupConfig(u16 DeviceId) {
	XImage_process_Config *ConfigPtr = NULL;

	int Index;

	for (Index = 0; Index < XPAR_XIMAGE_PROCESS_NUM_INSTANCES; Index++) {
		if (XImage_process_ConfigTable[Index].DeviceId == DeviceId) {
			ConfigPtr = &XImage_process_ConfigTable[Index];
			break;
		}
	}

	return ConfigPtr;
}

int XImage_process_Initialize(XImage_process *InstancePtr, u16 DeviceId) {
	XImage_process_Config *ConfigPtr;

	Xil_AssertNonvoid(InstancePtr != NULL);

	ConfigPtr = XImage_process_LookupConfig(DeviceId);
	if (ConfigPtr == NULL) {
		InstancePtr->IsReady = 0;
		return (XST_DEVICE_NOT_FOUND);
	}

	return XImage_process_CfgInitialize(InstancePtr, ConfigPtr);
}

#endif

