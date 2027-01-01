// Copyright 2026 claw44 vial keymap contributors
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H
#include "dynamic_keymap.h"
#include "vial.h"

enum layer_number {
    _BASE = 0,
    _SYMBOL,
    _NUMBER,
    _FUNCTION,
};

// Base layer mods (Gui on the index fingers F/J; Ctrl/Alt/Shift on the
// bottom row, since home-row Ctrl caused rolled-press misfires):
//   left  F=LGUI_T  Z=LSFT_T  X=LALT_T  C=LCTL_T   (V, B plain)
//   right J=RGUI_T  ,=RCTL_T  .=RALT_T  /=RSFT_T   (N, M plain)
// LAYOUT order: left row (outer -> inner), right row (inner -> outer).
// The 2 keys between halves on rows 2-3 are the optional extra keys (unpopulated).
// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_BASE] = LAYOUT(
        KC_ESCAPE,      KC_Q,    KC_W,    KC_E,    KC_R,         KC_T,                                KC_Y,         KC_U,         KC_I,     KC_O,    KC_P,     KC_BSLS,
        LCTL_T(KC_TAB), KC_A,    KC_S,    KC_D,    LGUI_T(KC_F), KC_G,         KC_NO,   KC_NO,         KC_H,         RGUI_T(KC_J), KC_K,         KC_L,         KC_SCLN,  KC_QUOTE,
        OSM(MOD_LSFT),  LSFT_T(KC_Z), LALT_T(KC_X), LCTL_T(KC_C), KC_V,    KC_B,         KC_NO,   KC_NO,         KC_N,         KC_M,         RCTL_T(KC_COMMA), RALT_T(KC_DOT), RSFT_T(KC_SLASH), KC_ENTER,
                                 KC_LALT, KC_LGUI, LT(1, KC_SPACE), LCTL_T(KC_SPACE),                 RCTL_T(KC_BSPC), LT(2, KC_BSPC), RSFT_T(KC_ESCAPE), KC_NO
    ),
    [_SYMBOL] = LAYOUT(
        LSFT(KC_GRAVE), LSFT(KC_1), LSFT(KC_2), LSFT(KC_3), LSFT(KC_4), LSFT(KC_5),                   LSFT(KC_LBRC),  LSFT(KC_RBRC), _______,        _______,        _______,        LSFT(KC_BSLS),
        _______,        LSFT(KC_6), LSFT(KC_7), LSFT(KC_8), LSFT(KC_9), LSFT(KC_0), _______, _______, KC_LBRC,        KC_RBRC,       KC_MINUS,       KC_EQUAL,       LSFT(KC_SCLN),  LSFT(KC_QUOTE),
        _______,        _______,    _______,    _______,    _______,    _______,    _______, _______, LSFT(KC_COMMA), LSFT(KC_DOT),  LSFT(KC_MINUS), LSFT(KC_EQUAL), LSFT(KC_SLASH), _______,
                                    _______,    _______,    _______,    _______,                      _______,        MO(3),         _______,        _______
    ),
    [_NUMBER] = LAYOUT(
        KC_GRAVE, KC_1,    KC_2,    KC_3,    KC_4,       KC_5,                         _______, _______, _______, _______,  _______, LCTL(LGUI(KC_Q)),
        _______,  KC_6,    KC_7,    KC_8,    KC_9,       KC_0,    _______, _______,    KC_LEFT, KC_DOWN, KC_UP,   KC_RIGHT, _______, _______,
        _______,  _______, _______, _______, SGUI(KC_4), _______, _______, _______,    KC_HOME, KC_PGDN, KC_PGUP, KC_END,   _______, RSFT(KC_ENTER),
                           _______, _______, MO(3),      _______,                      _______, _______, _______, _______
    ),
    [_FUNCTION] = LAYOUT(
        KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,                       _______, KC_VOLD,    KC_VOLU,    KC_MUTE,    _______,    _______,
        KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,  _______, _______,   SGUI(KC_H), SGUI(KC_J), SGUI(KC_K), SGUI(KC_L), _______, _______,
        _______, _______, _______, _______, _______, _______, _______, _______,   _______,    _______,    _______,    _______,    _______, _______,
                          _______, _______, _______, _______,                     _______, _______,    _______,    _______
    ),
};
// clang-format on

#ifdef ENCODER_MAP_ENABLE
// Encoders are an unpopulated option on this build; kept so that the matrix/encoder
// shape matches the previous firmware and its .vil can be restored by Vial.
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [_BASE]     = { ENCODER_CCW_CW(KC_NO, KC_NO),     ENCODER_CCW_CW(KC_NO, KC_NO),     ENCODER_CCW_CW(KC_NO, KC_NO),     ENCODER_CCW_CW(KC_NO, KC_NO)     },
    [_SYMBOL]   = { ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______) },
    [_NUMBER]   = { ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______) },
    [_FUNCTION] = { ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______) },
};
#endif

// Firmware-embedded default combos.
// Vial keeps combos in EEPROM, so these are written into combo slots 0 and 1
// whenever the dynamic keymap is reset (first boot, every new flash, EE_CLR).
// The inputs are the mod-tap keycodes that are actually on the base layer;
// editing these slots in the Vial GUI (or loading an older .vil) replaces them.
static const vial_combo_entry_t default_combos[] = {
    { .input = { KC_D, LGUI_T(KC_F), COMBO_END, COMBO_END }, .output = KC_LNG1 },
    { .input = { RGUI_T(KC_J), KC_K, COMBO_END, COMBO_END }, .output = KC_LNG2 },
};
_Static_assert(ARRAY_SIZE(default_combos) <= VIAL_COMBO_ENTRIES, "not enough Vial combo slots");

static void load_default_combos(void) {
    for (uint8_t i = 0; i < ARRAY_SIZE(default_combos); i++) {
        dynamic_keymap_set_combo(i, &default_combos[i]);
    }
    // vial_init() already ran in keyboard_setup(); reload the combo table into RAM.
    vial_init();
}

// Called by via_init() before it checks the EEPROM magic. Vial regenerates the magic
// on every build, so a freshly flashed firmware always takes this path once.
void via_init_kb(void) {
    if (!via_eeprom_is_valid()) {
        eeconfig_init_via();
        load_default_combos();
    }
}

// Called from eeconfig_init() (blank EEPROM, EE_CLR, bootmagic) after eeconfig_init_via().
void eeconfig_init_user(void) {
    eeconfig_update_user(0);
    load_default_combos();
}
