# Claw44 rev2

A split keyboard with 3x6 vertically staggered keys and 4 thumb keys.
rev2 is the firmware revision for the Claw44 v3 PCB (Pro Micro Type-C support, optional encoders and extra keys).

* Keyboard Maintainer: [yfuku](https://github.com/yfuku)
* Hardware Supported: Claw44 v3 PCB, Pro Micro compatible RP2040 controller (via `CONVERT_TO=sparkfun_pm2040`)
* Hardware Availability: https://shop.dailycraft.jp/

The matrix, pins, encoders and layout are taken from the Daily Craft rev2 definition
(`dailycraftkeyboard/vial-qmk`, `keyboards/dailycraft/claw44/rev2/info.json`).

Only the `vial` keymap is provided for this revision. The shared `default` keymap in the parent
directory targets the 44-key rev1 `LAYOUT` and does not build for rev2.

Make example for this keyboard (after setting up your build environment):

    make dailycraft/claw44/rev2:vial

See [keymaps/vial/readme.md](keymaps/vial/readme.md) for flashing and Vial usage.

## Bootloader

Enter the bootloader in 3 ways:

* **Bootmagic reset**: Hold down the top-left key (Esc) and plug in the keyboard (left half). This also clears EEPROM.
* **Double-tap reset**: Press the reset button twice within 500 ms
* **BOOT button**: Hold the controller's BOOT button while plugging in
