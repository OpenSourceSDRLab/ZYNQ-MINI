<p><a href="https://www.opensourcesdrlab.com"><img src="images/OpenSourceSDRLab-banner.jpg" alt="OpenSourceSDRLab" width="100%"></a></p>

# ZYNQ-MINI

Schematic, Vivado 2018.3 example projects, and pin constraints for the **OpenSourceSDRLab ZYNQ-MINI**, a compact Xilinx/AMD Zynq-7000 (XC7Z010 / XC7Z020) development board with an on-board JTAG debugger.

<p align="center">
  <img src="images/ZYNQ-MINI-main.jpg" alt="ZYNQ-MINI" width="45%">
  <img src="images/ZYNQ-MINI-top.jpg" alt="ZYNQ-MINI, top view" width="45%">
</p>

## Product link

<https://opensourcesdrlab.com/products/new-upgrade-xilinx-development-board-zynq7000-xc7z010-xc7z020-with-xilinx-programmer-usb-hdmi-compatible-gigabit-ethernet-pynq>

## About the board

- SoC: Xilinx/AMD Zynq-7000, **XC7Z010-CLG400** or **XC7Z020-CLG400**, dual-core Arm Cortex-A9
- Memory: 512 MB DDR3 (16-bit, on the PS), 128 Mbit QSPI flash, 24C02 EEPROM (PL)
- Ethernet: two Gigabit ports (RTL8211E), one on the PS and one on the PL
- USB: USB 2.0 on the PS (USB3320 PHY), host or device
- Debug and console: on-board JTAG debugger (FT232H) and USB-UART (CH340), each on its own USB Type-C connector
- Display: HDMI output and a 0.96" OLED, both on the PL
- Storage: two microSD slots (SD0 can boot the board)
- I/O: 40-pin 2.54 mm expansion header with 34 PL I/O at **3.3 V**, user LEDs and buttons
- Clocks: 33.333 MHz (PS), 50 MHz (PL)
- Power: 5 V from any of the three USB Type-C connectors

![Board interfaces](images/ZYNQ-MINI-interfaces.jpg)

## Quick start

1. Set the BOOT switch (1 = towards the numbers, 0 = towards "ON"): **11** SD card, **10** QSPI flash, **00** JTAG.
2. Connect the JTAG Type-C port, open an example in Vivado 2018.3 (or take a bitstream from the [Releases](../../releases) page) and program the board.
3. For serial output, connect the UART Type-C port and open the port at 115200 baud, 8N1, no flow control.

Linux boot files are not included yet; they will be added later.

The full steps are in the **[Quick Start Guide](docs/Quick-Start-Guide.md)** ([PDF](docs/Quick-Start-Guide.pdf)).

## Repository layout

| Path | Contents |
|---|---|
| `hardware/` | Board schematic (PDF) and dimension drawing |
| `constraints/` | Pin constraint files (`.xdc`) |
| `vivado/7010/`, `vivado/7020/` | Example projects for each chip: `fpga/` (PL logic), `arm/` (bare metal), `arm_fpga/` (PS + PL), `hls/`, `linux/`, `microblaze/`, `pynq/` |
| `vivado/7010/lcd_rgb_5inch/` | Examples for an optional 5" 800×480 RGB LCD module on the expansion header |
| `docs/` | Quick Start Guide (Markdown and PDF) |
| `images/` | Product photos |

## Downloads (Releases)

| File | Contents |
|---|---|
| `ZYNQ-MINI_7010_prebuilt_Vivado2018.3.zip` | Bitstreams and application `.elf` files built from the XC7Z010 examples, and the PYNQ overlays |
| `ZYNQ-MINI_7020_prebuilt_Vivado2018.3.zip` | The same for the XC7Z020 |
| `SHA256SUMS.txt` | SHA-256 checksums of the files above |

Check a download with `shasum -a 256 -c SHA256SUMS.txt` (macOS / Linux) or `certutil -hashfile <file> SHA256` (Windows).

## Licence

Files created by OpenSourceSDRLab are released under the [Apache License 2.0](LICENSE). The projects also contain code and IP from Xilinx/AMD, Digilent, ALINX and open-source projects, which remain under their own licences; see [NOTICE.md](NOTICE.md).

## Support

- Email: support@opensourcesdrlab.com
- Forum: <https://forum.opensourcesdrlab.com>
- Discord: <https://discord.gg/nnxY6DkmvT>
- Blog and user manuals: <https://blog.opensourcesdrlab.com>

---
<sub>© 2026 OpenSourceSDRLab. All rights reserved. · <a href="https://www.opensourcesdrlab.com">www.opensourcesdrlab.com</a></sub>
