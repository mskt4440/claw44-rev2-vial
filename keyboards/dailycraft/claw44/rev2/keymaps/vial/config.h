// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// Same UID as the previous firmware (craw44.vil: 0x65a486b8a6c242ad), little-endian
// byte order as read by the Vial GUI, so saved .vil files are recognised.
#define VIAL_KEYBOARD_UID {0xAD, 0x42, 0xC2, 0xA6, 0xB8, 0x86, 0xA4, 0x65}

// Vial unlock: hold left top-outer (Esc) + right top-outer (\) keys.
#define VIAL_UNLOCK_COMBO_ROWS {0, 5}
#define VIAL_UNLOCK_COMBO_COLS {0, 0}

// Generic RP2040 Pro Micro boards ship with 4MB (W25Q32 class) QSPI flash.
// The pico-sdk default is 2MB; place the wear-leveling EEPROM at the end of 4MB.
#define WEAR_LEVELING_RP2040_FLASH_SIZE (4 * 1024 * 1024)

// Generic RP2040 Pro Micro boards may not boot with the W25Q080 boot2;
// use the generic 03h-read boot2 instead.
#define RP2040_FLASH_GENERIC_03H

// Double-tap the reset button to enter the UF2 bootloader
// (the board's BOOT button is not reachable once mounted on the claw44 PCB).
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET_TIMEOUT 200U

// Give split USB detection more time so the keyboard is recognised
// without replugging after host boot.
#define SPLIT_USB_TIMEOUT 7000
#define SPLIT_USB_TIMEOUT_POLL 25
