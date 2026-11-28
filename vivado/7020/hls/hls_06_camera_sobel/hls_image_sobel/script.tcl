############################################################
## This file is generated automatically by Vivado HLS.
## Please DO NOT edit it.
## Copyright (C) 1986-2018 Xilinx, Inc. All Rights Reserved.
############################################################
open_project hls_image_sobel
set_top image_sobel
add_files hls_image_sobel/src1/image.bmp
add_files hls_image_sobel/src1/image_sobel.cpp
add_files hls_image_sobel/src1/image_sobel.h
add_files -tb hls_image_sobel/src1/image_sobel_tb.cpp
open_solution "hls_image_sobel"
set_part {xc7z020clg400-2} -tool vivado
create_clock -period 10 -name default
config_export -format ip_catalog -rtl verilog
#source "./hls_image_sobel/hls_image_sobel/directives.tcl"
csim_design
csynth_design
cosim_design
export_design -rtl verilog -format ip_catalog
