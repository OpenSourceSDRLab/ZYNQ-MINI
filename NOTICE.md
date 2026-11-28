# Third-party notices

This repository and its release files contain work by OpenSourceSDRLab together with third-party software and IP. The Apache License 2.0 in [LICENSE](LICENSE) applies **only** to the files created by OpenSourceSDRLab:

- `README.md`, `NOTICE.md`, `docs/`, `hardware/`, `images/`, `constraints/`
- in `vivado/`: the HDL modules, application sources, scripts and constraint files that carry no third-party copyright or licence notice.

Every file that carries a copyright or licence notice keeps it unchanged (comments in some example files were translated into English):

| Component | Files | Owner | Licence |
|---|---|---|---|
| Xilinx IP configurations, block designs, generated HDL and packaged IP | `.xci`, `.xcix`, `.bd`, `ip_repo/`, `repo/`, `hls_repo/` | Xilinx, Inc. / AMD | Xilinx/AMD licence terms |
| Standalone drivers, FSBL and SDK application templates | `.sdk/*/src/` files with a Xilinx header | Xilinx, Inc. / AMD | as stated in each file header |
| MD5 routine in the FSBL | `md5.c`, `md5.h` | Eric Young | SSLeay licence, in the file header |
| lwIP-based network applications | `.sdk/*/src/` of the lwIP examples | Swedish Institute of Computer Science and others; Xilinx | BSD-style, as stated in each file header |
| `rgb2dvi`, `axi_dynclk` IP and the HDMI display driver (`display_ctrl/`, `display_demo.*`, `dynclk`) | HDMI, camera, LCD and Linux desktop examples | Digilent, Inc.; parts adapted by ALINX | as stated in the file headers and IP documentation |
| Memory test and other modules with a vendor header | files naming the vendor in their header | ALINX, AQUAXIS and other named authors | as stated in each file header |
| FreeRTOS | built from the SDK board support package (not stored here); object code in prebuilt files | Amazon.com, Inc. | MIT |
| OpenCV Haar cascade data | `data_face.xml`, `data_eye.xml` | contributors named in each file | as stated in each file |
| Xilinx parts of the prebuilt `.bit` and `.elf` files, FSBL | Releases only | Xilinx, Inc. / AMD | Xilinx/AMD licence terms |

Linux boot files and SD-card images are not included in this release; they will be added later.

Not included, download from the vendor: Vivado, SDK and PetaLinux 2018.3 (<https://www.xilinx.com/support/download.html>).

"Xilinx", "AMD", "Zynq", "Vivado", "Arm", "Digilent" and "PYNQ" are trademarks of their respective owners. They are used here only to describe compatibility and do not imply endorsement.
