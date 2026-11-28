############################################################
## This file is generated automatically by Vivado HLS.
## Please DO NOT edit it.
## Copyright (C) 1986-2018 Xilinx, Inc. All Rights Reserved.
############################################################
open_project mult_int_hls
set_top mult_int
add_files mult_int_hls/mult_int.cpp
add_files -tb mult_int_hls/mult_int_tb.cpp -cflags "-Wno-unknown-pragmas"
open_solution "mult_int"
set_part {xc7z020clg400-2} -tool vivado
create_clock -period 10 -name default
config_export -format ip_catalog -rtl verilog
#source "./mult_int_hls/mult_int/directives.tcl"
csim_design
csynth_design
cosim_design
export_design -rtl verilog -format ip_catalog
