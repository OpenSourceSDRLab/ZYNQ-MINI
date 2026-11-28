---
title: ZYNQ-MINI Quick Start Guide
product: ZYNQ-MINI
doc_id: OSSDRLAB-ZYNQ-MINI-QSG
version: 1.0
date: 2026-11-28
repo: https://github.com/OpenSourceSDRLab/ZYNQ-MINI
---

<!-- ossl:header -->
<p><a href="https://www.opensourcesdrlab.com"><img src="../images/OpenSourceSDRLab-banner.jpg" alt="OpenSourceSDRLab" width="100%"></a></p>

# ZYNQ-MINI Quick Start Guide

| Product | Document | Version | Date |
|---|---|---|---|
| ZYNQ-MINI | OSSDRLAB-ZYNQ-MINI-QSG | 1.0 | 2026-11-28 |
<!-- /ossl:header -->

## 1. Overview

The ZYNQ-MINI is a Zynq-7000 development board, fitted with an XC7Z010-CLG400 or an XC7Z020-CLG400, with an on-board JTAG debugger and USB-UART. This guide covers power, boot modes, Linux and PYNQ, and the example projects.

<p align="center"><img src="../images/ZYNQ-MINI-interfaces.jpg" alt="Board interfaces" width="62%"></p>

## 2. What you need

| Item | Notes |
|---|---|
| ZYNQ-MINI board | check whether yours carries the XC7Z010 or the XC7Z020 |
| USB Type-C data cables | one for JTAG, a second one for the serial console; use shielded cables |
| microSD card | for the SD card examples; 8 GB or larger for PYNQ |
| Ethernet cable, HDMI cable and monitor | for the network and display examples |
| PC with Vivado and SDK **2018.3** | download from Xilinx/AMD: <https://www.xilinx.com/support/download.html> |
| PetaLinux 2018.3 (Linux host) | to build Linux; download from Xilinx/AMD |
| Serial terminal and SD-card writer | any, for example PuTTY and balenaEtcher |
| CH340 serial driver | install it if the serial port does not appear |

Use Vivado 2018.3: other versions may fail to open the projects. Unpack projects to a short path without spaces or non-ASCII characters.

## 3. Power and connectors

All three USB Type-C connectors can supply power, and several may be connected at once. Normally the **JTAG** cable is enough; add a second cable if the PC port cannot supply enough current.

> **Warning:** the supply voltage must be **5 V**. A higher voltage, for example from a USB Power Delivery charger forced to 9 V or more, can permanently damage the board.

| Connector | Function |
|---|---|
| JTAG (Type-C) | on-board debugger for the FPGA and the Arm cores; power |
| UART (Type-C) | serial console (PS UART1, MIO48/49); power |
| USB (Type-C) | PS USB 2.0, host or device; power |
| SD0 | microSD slot on the PS, bootable |
| SD1 | second microSD slot, not bootable |
| ETH PS / ETH PL | Gigabit Ethernet on the PS / on the PL |
| HDMI | video output from the PL |
| 40-pin header | 34 PL I/O (bank 34), 3.3 V only |

> **Tip:** only one Xilinx JTAG cable should be connected to the PC at a time.

## 4. Boot modes

Change the BOOT switch only with the power off. "1" is the side marked with the numbers, "0" the side marked "ON".

| Switch 1, 2 | Boot source |
|---|---|
| 1, 1 | SD card (SD0) |
| 1, 0 | QSPI flash |
| 0, 0 | JTAG |

JTAG debugging works in every mode. After testing a flash image, set the switch back to SD or JTAG so the board does not load it at every power-on.

## 5. Linux (PetaLinux 2018.3)

Ready-made Linux boot files are **not included yet; they will be added later**. To build your own, use PetaLinux 2018.3 with the hardware design in `vivado/<chip>/linux/01_petalinux_2018.3/` (further designs: Linux desktop on HDMI and USB device mode).

1. Copy the `BOOT.BIN` and `image.ub` you built to a FAT32 microSD card.
2. Insert the card into **SD0**, set the switch to **1, 1**.
3. Connect the UART port and open the serial port: 115200 baud, 8 data bits, no parity, 1 stop bit, **hardware flow control off**.
4. Power on (press the reset button to see the boot messages again).

## 6. PYNQ

The board can run PYNQ 2.4. An SD image is not part of this release; build one for your chip with the PYNQ project (<https://github.com/Xilinx/PYNQ>), using the hardware design in `vivado/<chip>/pynq/01_pynq_port/`.

1. Write the image to a microSD card (8 GB or larger), boot from SD and open the serial console. The default password of the PYNQ image is `xilinx`.
2. Configure the PS Ethernet port, for example address `192.168.2.100` in `/etc/network/interfaces`, and give the PC an address in the same subnet, for example `192.168.2.3`.
3. Restart networking, run `jupyter notebook`, and open the printed link in a browser, replacing the host name with the board address and the port with `9090`.
4. Upload the Python script of an example from `vivado/<chip>/pynq/` together with its overlay files (`pynq/` folder of the prebuilt archive for your chip in [Releases](../../../releases)).

The Sobel example reads `image.jpg` from its own folder; supply a picture of your own.

## 7. Example projects

The examples are in `vivado/7010/` and `vivado/7020/`. Open the `.xpr` file in Vivado 2018.3.

| Folder | Topics |
|---|---|
| `fpga/` | LED chaser, breathing LED, QSPI flash programming, PLL, I2C EEPROM, FIFO and ILA, UART loopback (9600 baud), HDMI test pattern, RAM, PL access to DDR3, AXI, Ethernet MDIO and UDP, key debounce |
| `arm/` | UART, MIO and AXI GPIO, interrupts, FreeRTOS, SD card and eMMC (FatFs), dual-core AMP, QSPI flash, timer, XADC, lwIP, flash update over TCP |
| `arm_fpga/` | custom AXI IP and PWM, HDMI output, PS/PL data exchange, XADC, OLED, PL Ethernet, BMP from SD to HDMI, OV5640 camera |
| `hls/` | LED and FIR filter IP, image processing, floating-point accelerator, camera Sobel filter |
| `linux/`, `microblaze/`, `pynq/` | PetaLinux hardware designs, MicroBlaze soft processor, PYNQ overlays |

A few projects target the other chip variant or speed grade than their folder name; check the part in Vivado (**Settings > General**) and change it to your chip if needed.

Build and run:

1. Generate the bitstream. If Vivado reports locked or outdated IP, run **Reports > Report IP Status** and upgrade or re-generate it.
2. **File > Export > Export Hardware** (include the bitstream), then **File > Launch SDK**.
3. SDK workspaces are not stored here. Create the application project (with a board support package, and `lwip`, `xilffs` or FreeRTOS where the example needs them), then copy the files from the example's `.sdk/<application>/src/` folder into it.
4. Program the FPGA and run the application over JTAG.

Network settings used by the examples: the lwIP applications use the board address `192.168.1.10` (echo server on TCP port 7, flash update on port 8080); the PL UDP loopback uses `192.168.1.10` and sends to `192.168.1.5`.

The HDMI and LCD picture examples ship with a plain grey-band test pattern; replace the array in the header file with your own picture.

### Program the QSPI flash

In SDK, create an **FSBL** application, then **Xilinx > Create Boot Image** with the FSBL, the bitstream and your application, and **Xilinx > Program Flash** with the resulting `BOOT.bin` (flash type `qspi_single`). Set the switch to QSPI and power-cycle.

## 8. Pin reference (PL)

| Signal | Pin | Signal | Pin |
|---|---|---|---|
| 50 MHz clock | K17 | PL LED 1-4 | T12, U12, V12, W13 |
| PL keys (KEY2, KEY3) | M20, M19 | PS key / PS LED | MIO0 / MIO9 |
| EEPROM SDA, SCL | F20, F19 | HDMI output enable | H18 |
| HDMI clock P, N | H16, H17 | HDMI data 0 P, N | D19, D20 |
| HDMI data 1 P, N | C20, B20 | HDMI data 2 P, N | B19, A20 |
| OLED D0, D1 | E18, E19 | OLED DC, RST | F16, F17 |

The expansion-header pins are printed on the back of the board and listed on sheet 9 of the schematic. All PL banks run at 3.3 V.

## 9. Troubleshooting

| Problem | What to check |
|---|---|
| Hardware Manager does not show `localhost` | allow Vivado network access in the firewall |
| The cable is found but no device | the board is powered; try another cable; only one JTAG cable on the PC |
| JTAG connection drops | use a shielded USB cable and make sure the supply is stable |
| An application stops during initialization | program the bitstream first if the design uses AXI peripherals in the PL |
| Ethernet LEDs stay off | the PHY is held in reset until a design is loaded; run an Ethernet example |
| The PS does not start with your own design | set the DDR3 data width to **16 bits** in the Zynq PS configuration |
| The serial terminal accepts no input | turn hardware flow control (RTS/CTS) off |

## 10. Support

- Email: support@opensourcesdrlab.com
- Forum: <https://forum.opensourcesdrlab.com>
- Discord: <https://discord.gg/nnxY6DkmvT>
- Blog and user manuals: <https://blog.opensourcesdrlab.com>

<!-- ossl:footer -->
---
<sub>© 2026 OpenSourceSDRLab. All rights reserved. · <a href="https://www.opensourcesdrlab.com">www.opensourcesdrlab.com</a></sub>
<!-- /ossl:footer -->
