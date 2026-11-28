# ==============================================================
# File generated on Wed Sep 30 22:48:24 +0800 2020
# Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2018.3 (64-bit)
# SW Build 2405991 on Thu Dec  6 23:38:27 MST 2018
# IP Build 2404404 on Fri Dec  7 01:43:56 MST 2018
# Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
# ==============================================================
add_files -tb ../test.cpp -cflags { -Wno-unknown-pragmas}
add_files hls_average_float/average_float.cpp
set_part xc7z035ffg676-2
create_clock -name default -period 10
