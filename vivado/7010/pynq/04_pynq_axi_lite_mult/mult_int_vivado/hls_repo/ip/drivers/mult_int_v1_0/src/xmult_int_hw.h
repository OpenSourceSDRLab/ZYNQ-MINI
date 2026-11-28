// ==============================================================
// File generated on Sat Sep 12 22:35:09 +0800 2020
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2018.3 (64-bit)
// SW Build 2405991 on Thu Dec  6 23:38:27 MST 2018
// IP Build 2404404 on Fri Dec  7 01:43:56 MST 2018
// Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
// ==============================================================
// AXILiteS
// 0x00 : reserved
// 0x04 : reserved
// 0x08 : reserved
// 0x0c : reserved
// 0x10 : Data signal of ina
//        bit 31~0 - ina[31:0] (Read/Write)
// 0x14 : reserved
// 0x18 : Data signal of inb
//        bit 31~0 - inb[31:0] (Read/Write)
// 0x1c : reserved
// 0x20 : Data signal of outc
//        bit 31~0 - outc[31:0] (Read)
// 0x24 : Control signal of outc
//        bit 0  - outc_ap_vld (Read/COR)
//        others - reserved
// (SC = Self Clear, COR = Clear on Read, TOW = Toggle on Write, COH = Clear on Handshake)

#define XMULT_INT_AXILITES_ADDR_INA_DATA  0x10
#define XMULT_INT_AXILITES_BITS_INA_DATA  32
#define XMULT_INT_AXILITES_ADDR_INB_DATA  0x18
#define XMULT_INT_AXILITES_BITS_INB_DATA  32
#define XMULT_INT_AXILITES_ADDR_OUTC_DATA 0x20
#define XMULT_INT_AXILITES_BITS_OUTC_DATA 32
#define XMULT_INT_AXILITES_ADDR_OUTC_CTRL 0x24

