############################################################
## This file is generated automatically by Vivado HLS.
## Please DO NOT edit it.
## Copyright (C) 1986-2018 Xilinx, Inc. All Rights Reserved.
############################################################
open_project image_gray_trans
set_top gray_transform
add_files image_gray_trans/gray_transform.cpp
add_files image_gray_trans/gray_transform.h
add_files image_gray_trans/image.bmp
add_files -tb image_gray_trans/gray_transform_tb.cpp
open_solution "gray_transform"
set_part {xc7z020clg400-2} -tool vivado
create_clock -period 10 -name default
#source "./image_gray_trans/gray_transform/directives.tcl"
csim_design
csynth_design
cosim_design
export_design -rtl verilog -format ip_catalog
