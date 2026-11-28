############################################################
## This file is generated automatically by Vivado HLS.
## Please DO NOT edit it.
## Copyright (C) 1986-2018 Xilinx, Inc. All Rights Reserved.
############################################################
open_project hls_01_fpga_led_stream_ip
set_top hls_01_fpga_led_stream_ip
add_files hls_01_fpga_led_stream_ip/hls_01_fpga_led_stream_ip.cpp
add_files -tb hls_01_fpga_led_stream_ip/hls_01_tb.cpp
open_solution "hls_01_fpga_led_stream_ip"
set_part {xc7z010clg400-1} -tool vivado
create_clock -period 10 -name default
config_export -format ip_catalog -rtl verilog
#source "./hls_01_fpga_led_stream_ip/hls_01_fpga_led_stream_ip/directives.tcl"
csim_design -clean -setup
csynth_design
cosim_design
export_design -rtl verilog -format ip_catalog
