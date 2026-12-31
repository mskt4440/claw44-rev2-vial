// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// Same UID as the previous firmware (craw44.vil: 0x65a486b8a6c242ad)
#define VIAL_KEYBOARD_UID {0xAD, 0x42, 0xC2, 0xA6, 0xB8, 0x86, 0xA4, 0x65}
#define VIAL_UNLOCK_COMBO_ROWS {0, 0}
#define VIAL_UNLOCK_COMBO_COLS {0, 1}

#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET_TIMEOUT 200U

// Settle mod-taps as taps during fast typing (rolled presses).
#define FLOW_TAP_TERM 100

