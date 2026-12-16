// SPDX-License-Identifier: GPL-2.0-or-later
// QMK/Vial port of the supplied Ferris Sweep ZMK keymap.
// Hardware: stock ferris/sweep keyboard definition (34 keys).
#include QMK_KEYBOARD_H

enum layer_names { BASE, GALMOD, COLEMAK, GAMING, NUM, FUN, NAV, MEDIA };

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [BASE] = LAYOUT_split_3x5_2(
        KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y, KC_U, KC_I, KC_O, KC_P,
        KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, KC_J, KC_K, KC_L, KC_SCLN,
        KC_Z, LALT_T(KC_X), LCTL_T(KC_C), LSFT_T(KC_V), KC_B, KC_N, RSFT_T(KC_M), RCTL_T(KC_COMM), RALT_T(KC_DOT), KC_SLSH,
        LT(7, KC_BSPC), LT(5, KC_DEL), LT(4, KC_ENT), LT(6, KC_SPC)
    ),
    [GALMOD] = LAYOUT_split_3x5_2(
        KC_Q, KC_X, KC_M, KC_W, KC_V, KC_J, KC_F, KC_SLSH, KC_SCLN, KC_DOT,
        KC_N, KC_R, KC_T, KC_S, KC_G, KC_P, KC_H, KC_A, KC_E, KC_I,
        KC_B, LALT_T(KC_L), LCTL_T(KC_D), LSFT_T(KC_C), KC_Z, KC_K, RSFT_T(KC_Y), RCTL_T(KC_O), RALT_T(KC_U), KC_COMM,
        LT(7, KC_BSPC), LT(5, KC_DEL), LT(4, KC_ENT), LT(6, KC_SPC)
    ),
    [COLEMAK] = LAYOUT_split_3x5_2(
        KC_Q, KC_W, KC_F, KC_P, KC_B, KC_J, KC_L, KC_U, KC_Y, KC_SCLN,
        KC_A, KC_R, KC_S, KC_T, KC_G, KC_M, KC_N, KC_E, KC_I, KC_O,
        KC_Z, LALT_T(KC_X), LCTL_T(KC_C), LSFT_T(KC_D), KC_V, KC_K, RSFT_T(KC_H), RCTL_T(KC_COMM), RALT_T(KC_DOT), KC_SLSH,
        LT(7, KC_BSPC), LT(5, KC_DEL), LT(4, KC_ENT), LT(6, KC_SPC)
    ),
    [GAMING] = LAYOUT_split_3x5_2(
        KC_T, KC_Q, KC_W, KC_E, KC_R, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_M, KC_A, KC_S, KC_D, KC_F, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_B, KC_Z, KC_X, KC_C, KC_V, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_LSFT, KC_SPC, TO(1), KC_TRNS
    ),
    [NUM] = LAYOUT_split_3x5_2(
        KC_BSLS, KC_LBRC, KC_LCBR, KC_LPRN, KC_QUOT, KC_GRV, KC_RPRN, KC_RCBR, KC_RBRC, KC_EQL,
        KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0,
        KC_EXLM, KC_AT, KC_HASH, KC_DLR, KC_PERC, KC_CIRC, KC_AMPR, KC_ASTR, KC_MINS, KC_UNDS,
        KC_LSFT, KC_LALT, KC_TRNS, KC_NO
    ),
    [FUN] = LAYOUT_split_3x5_2(
        KC_F21, KC_F22, KC_F23, KC_F24, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,
        KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10,
        KC_F11, KC_F12, KC_F13, KC_F14, KC_F15, KC_F16, KC_F17, KC_F18, KC_F19, KC_F20,
        KC_NO, KC_TRNS, KC_LCTL, KC_LALT
    ),
    [NAV] = LAYOUT_split_3x5_2(
        KC_PSCR, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_WBAK, KC_WFWD, KC_NO, KC_NO,
        KC_LGUI, KC_VOLD, KC_MUTE, KC_VOLU, KC_PGUP, KC_PGDN, KC_UP, KC_DOWN, KC_LEFT, KC_RGHT,
        KC_NO, KC_NO, KC_LALT, KC_LSFT, KC_HOME, KC_END, KC_H, KC_J, KC_K, KC_L,
        KC_TAB, KC_NO, KC_NO, KC_TRNS
    ),
    [MEDIA] = LAYOUT_split_3x5_2(
        QK_BOOT, TO(2), KC_NO, KC_NO, QK_BOOT, QK_BOOT, TO(1), TO(0), TO(3), QK_BOOT,
        KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, KC_NO, KC_NO, KC_MPRV, KC_VOLD, KC_VOLU, KC_MNXT,
        KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_MSTP, KC_NO, KC_NO, KC_NO, KC_NO,
        KC_TRNS, KC_NO, KC_NO, KC_TAB
    ),
};

// ZMK combo position 0+1 (Escape) approximated with QMK keycode combos.
// These cover the provided QWERTY/Colemak, GalMod, and Gaming layer pairs.
// QMK combos are keycode-based; they are not identical to ZMK position combos.
#ifdef COMBO_ENABLE
const uint16_t PROGMEM esc_qw_combo[] = {KC_Q, KC_W, COMBO_END};
const uint16_t PROGMEM esc_qx_combo[] = {KC_Q, KC_X, COMBO_END};
const uint16_t PROGMEM esc_tq_combo[] = {KC_T, KC_Q, COMBO_END};
combo_t key_combos[] = {
    COMBO(esc_qw_combo, KC_ESC),
    COMBO(esc_qx_combo, KC_ESC),
    COMBO(esc_tq_combo, KC_ESC),
};
#endif
