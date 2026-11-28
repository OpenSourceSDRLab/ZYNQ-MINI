############################################################
## This file is generated automatically by Vivado HLS.
## Please DO NOT edit it.
## Copyright (C) 1986-2018 Xilinx, Inc. All Rights Reserved.
############################################################
open_project hls_average_float
set_top average_float
add_files hls_average_float/average_float.cpp
add_files -tb hls_average_float/test.cpp
open_solution "average_float"
set_part {xc7z035ffg676-2} -tool vivado
create_clock -period 10 -name default
#source "./hls_average_float/average_float/directives.tcl"
csim_design
csynth_design
cosim_design
export_design -rtl verilog -format ip_catalog
