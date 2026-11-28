# ==============================================================
# File generated on Sat Jul 25 09:56:36 +0800 2020
# Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2018.3 (64-bit)
# SW Build 2405991 on Thu Dec  6 23:38:27 MST 2018
# IP Build 2404404 on Fri Dec  7 01:43:56 MST 2018
# Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
# ==============================================================
add_files -tb ../gray_transform_tb.cpp -cflags { -Wno-unknown-pragmas}
add_files image_gray_trans/image.bmp
add_files image_gray_trans/gray_transform.h
add_files image_gray_trans/gray_transform.cpp
set_part xc7z020clg400-2
create_clock -name default -period 10
