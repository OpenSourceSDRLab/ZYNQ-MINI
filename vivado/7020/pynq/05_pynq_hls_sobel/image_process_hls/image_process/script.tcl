############################################################
## This file is generated automatically by Vivado HLS.
## Please DO NOT edit it.
## Copyright (C) 1986-2018 Xilinx, Inc. All Rights Reserved.
############################################################
open_project image_process
set_top image_process
add_files image_process/image.bmp
add_files image_process/image_process.cpp
add_files -tb image_process/image_process_tb.cpp -cflags "-Wno-unknown-pragmas"
open_solution "image_process"
set_part {xc7z020clg400-2} -tool vivado
create_clock -period 10 -name default
config_export -format ip_catalog -rtl verilog
#source "./image_process/image_process/directives.tcl"
csim_design
csynth_design
cosim_design
export_design -rtl verilog -format ip_catalog
