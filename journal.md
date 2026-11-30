---
title: HackLoRa
author: Cloudglides
description: LoRa puck
---

### TOTAL TIME: 45 HOURS

## Day 1 | libraries and getting parts on the sheet | November 27th | 10 hours

okay so been messing with a little LoRa node. round puck, esp32 and a LoRa module in it, USB-C for power and flashing, LiPo so it doesnt need a cable all the time.

most of the parts i wanted were from LCSC and kicad had nothing for half of them, no symbols, no footprints. ended up building a local library instead

![LCSC symbols](journal/00a_lcsc_symbols.png)

then matched the footprints and 3d models so i could actually see what i was placing later.

![LCSC footprints](journal/00b_lcsc_footprints.png)

after that everything went onto the schematic. that esp32 has like 60 pins lol

![components placed on schematic](journal/01_sch_placed.png)

still got to check the whole thing against the datasheets before i trust it, mostly the esp32 pin mapping and the LoRa power pins. decent start though :p

## Day 2 | wiring it up | November 28th | 9 hours

today i just wired.

broke the sheet into blocks so it isnt messy

![schematic blocks](journal/02_sch_aligned.png)

power side first. USB-C goes into the little ESD chip with the CC resistors

![power circuitry](journal/03_sch_power.png)

boot and user buttons, two status LEDs, small antenna connector on the LoRa antenna pin

finished schematic, the filename is a joke because i definitely forgot half of this at first and had to go back for it :pf:

![finished schematic](journal/04_sch_iforgor.png)

still want one more pass through the connections but the circuit is mostly there. pcb next.

## Day 3 | board outline and placement | November 29th | 11 hours

finally got to the pcb
![netlist imported](journal/06_pcb_imported.png)

wanted a round puck so i drew a 50mm circle and dropped three M2 holes in it- im bored of rectangles lowk

![board outline](journal/07_pcb_outline.png)

placement took the longest. LoRa on the left with the antenna hanging off (idk if its like correct way)

kept related stuff together as much as i could

![components placed](journal/08_pcb_placed.png)

## Day 4 | routing | November 30th | 10 hours

most of today was routing

did the USB data pair first

![routing progress](journal/09_pcb_routed.png)

heres the two copper layers on their own once i was mostly done:

![front copper](journal/09b_pcb_routed_fcu.png)

![back copper](journal/09c_pcb_routed_bcu.png)

poured ground

![ground pour](journal/10_pcb_pour.png)

then the DRC cleanup. yanked the errors into chatgpt

![DRC check](journal/11_pcb_drc.png)

still a bit of cleanup left but routing is basically done.

## Day 5 | silkscreen, renders and wrapping up | November 30th | 3 hours

last bit. cleaned up the silkscreen

![silkscreen](journal/12_pcb_silk.png)

then the fun part, renders. spent a while getting the camera angles right but these came out pretty good:

![top render](journal/13_render_top.png)

![bottom render](journal/14_render_bottom.png)

![isometric render](journal/15_render_iso.png)

![rear isometric render](journal/16_render_iso_back.png)

exported the gerbers and drill file, zipped them up for production, and wrote the README and this journal. board's rev A and ready to send off :p

## Day 5 | zine | nov 30th | 2h

i usually used canva but used gimp this time because im in a freaking plane and no wifi

<img width="1587" height="2244" alt="HACKCLORA" src="https://github.com/user-attachments/assets/45679733-e67d-48ec-bca8-2e1771e5ee41" />
