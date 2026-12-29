# claw44-rev2-vial

Vial firmware definition for a Daily Craft claw44 v3 (firmware revision "rev2")
with both controllers replaced by RP2040 Pro Micro-compatible boards
(4MB flash variant).

This repository holds only the keyboard definition and the vial keymap,
laid out at the same paths they occupy inside
[vial-qmk](https://github.com/vial-kb/vial-qmk). It is not a fork of vial-qmk.

## Layout

- `keyboards/dailycraft/claw44/rev2/keyboard.json` — rev2 matrix/pin definition
  converted to RP2040 pins
- `keyboards/dailycraft/claw44/rev2/keymaps/vial/` — vial keymap
  (`keymap.c`, `config.h`, `rules.mk`, `vial.json`, `readme.md`)

## Build

```sh
git clone https://github.com/vial-kb/vial-qmk
cd vial-qmk
# copy this repo's keyboards/ tree over the vial-qmk tree
cp -r /path/to/claw44-rev2-vial/keyboards/* keyboards/
make dailycraft/claw44/rev2:vial
```

The build produces `dailycraft_claw44_rev2_vial.uf2`. Flash it to both
halves (double-tap reset to enter the UF2 bootloader). USB goes to the
left half.

See `keyboards/dailycraft/claw44/rev2/keymaps/vial/readme.md` for flashing
details, Vial usage notes, and rebuild instructions.

## Notes

- The DF / JK combos (LANG1 / LANG2) are embedded in the firmware against
  mod-tap keycodes, because the Vial GUI cannot define combos on mod-tap
  keys. Do not edit combos in the Vial GUI; see the keymap readme.
- The encoder feature is disabled: this board has no encoders, and enabling
  it makes the floating encoder pins falsely trigger, causing lag and
  dropped keys.
- Flashing does not clear the stored keymap/settings (EEPROM). Use Clear
  EEPROM in Vial, or flash `flash_nuke.uf2` first, to return to the
  firmware defaults.
- CI builds against vial-qmk pinned to commit
  `79feea235c0f3eb767671defff415f512e65ff92` (2025-07-29).
