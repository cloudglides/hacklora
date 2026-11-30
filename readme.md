

# HackLoRa

A LoRa puck built around an ESP32-S3.

![KiCad](https://img.shields.io/badge/KiCad-10-314CB6?style=for-the-badge&logo=kicad&logoColor=white)
![MCU](https://img.shields.io/badge/MCU-ESP32--S3-3C71C5?style=for-the-badge)
![Radio](https://img.shields.io/badge/Radio-SX1262-E8552F?style=for-the-badge)
![License](https://img.shields.io/badge/License-GPL-6E4C13?style=for-the-badge)

![HackLoRa 3D render](journal/15_render_iso.png)

## About

HackLoRa (marked as **LoRaPuck rev A** on the PCB) is a small LoRa node I designed in KiCad 10.

It uses an ESP32-S3-MINI-1-N8 as the main MCU and an Ebyte E22-900M22S for LoRa communication. The PCB is circular, 50 mm across, and has two layers.

The board has USB-C for power and programming, a LiPo battery connector with charging circuitry, and a U.FL connector for the LoRa antenna. There's also a Qwiic / STEMMA QT port for connecting I²C sensors.

Other than that, it has two buttons, a power switch and two status LEDs.

## Features

- ESP32-S3-MINI-1-N8 with 8 MB flash, Wi-Fi and Bluetooth LE.
- Ebyte E22-900M22S LoRa module based on the SX1262, with up to 22 dBm output.
- U.FL connector for an external LoRa antenna.
- USB-C connector with 5.1 kΩ CC resistors and USBLC6-2SC6 ESD protection.
- Native USB from the ESP32-S3 is broken out for flashing.
- MCP73831 LiPo charging circuit with JST PH battery connector.
- AO3401A-based load sharing and B5819W Schottky diode.
- AP2112K 3.3 V regulator.
- Four-pin JST SH connector for Qwiic / STEMMA QT accessories.
- Two tactile buttons for boot and user input.
- ON/OFF slide switch.
- Green and red 0603 status LEDs.
- 50 mm circular, two-layer PCB with four mounting holes and black solder mask.


## Gallery

### Schematic

![HackLoRa schematic](journal/04_sch_iforgor.png)

### PCB

**Front**

![HackLoRa PCB front](journal/13_render_top.png)

**Back**

![HackLoRa PCB back](journal/14_render_bottom.png)

### Copper layers

**Front copper**

![HackLoRa front copper](journal/09b_pcb_routed_fcu.png)

**Back copper**

![HackLoRa back copper](journal/09c_pcb_routed_bcu.png)

### 3D render

**Back of the board**

![HackLoRa rear 3D render](journal/16_render_iso_back.png)

<img width="1587" height="2244" alt="HACKCLORA" src="https://github.com/user-attachments/assets/a6f22faf-8165-46b5-b3c1-937674031ca3" />



## Credits

- [KiCad](https://www.kicad.org/) for the PCB and schematic editor.
- [Espressif](https://www.espressif.com/) for the ESP32-S3.
- [Ebyte](https://www.ebyte.com/) for the LoRa module.
- [LCSC](https://www.lcsc.com/) for components and CAD models.
- [Hack Club](https://hackclub.com/) and [Hack Club Embassy](https://embassy.hackclub.com/).

## License

GPL

