#include "kb.h"

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    // default layer
	KEYMAP(
		GUI_T(KC_TAB),  KC_Q, KC_W, KC_E, KC_R, KC_T,                               KC_Y, KC_U, KC_I, KC_O, KC_P, GUI_T(KC_BSPC),
		CTL_T(KC_GRV),  ALT_T(KC_A), SFT_T(KC_S), GUI_T(KC_D), CTL_T(KC_F), KC_G,   KC_H, CTL_T(KC_J), GUI_T(KC_K), SFT_T(KC_L),  ALT_T(KC_SCLN),
		LSFT_T(KC_LBRC), KC_Z, KC_X, KC_C, KC_V, KC_B,                              KC_N, KC_M, KC_COMM,  KC_DOT, RSFT_T(KC_SLSH),
		CTL_T(KC_QUOT), KC_LGUI, ALT_T(KC_MINS), SFT_T(KC_ENT),   LT(2, KC_ESC),    LT(1, KC_SPC), ALT_T(KC_EQL), KC_BSLS,  KC_RBRC),

    // numbers and f-keys
	KEYMAP(
		KC_TRNS, KC_F9, KC_F10, KC_F11, KC_F12, KC_PGUP,                            KC_PDOT, KC_7, KC_8, KC_9, KC_0, KC_TRNS,
		KC_TRNS, KC_F5, KC_F6,  KC_F7,  KC_F8,  KC_TRNS,                            KC_PMNS, KC_4, KC_5, KC_6, KC_PPLS,
		KC_TRNS, KC_F1, KC_F2,  KC_F3,  KC_F4,  KC_PGDN,                            KC_PAST, KC_1, KC_2, KC_3, KC_PSLS,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, TO(2),                                  KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS),

    // shortcut keys
	KEYMAP(
		KC_TRNS, KC_TRNS, C(KC_RGHT), KC_END, KC_TRNS, KC_TRNS,                     KC_WBAK, C(KC_PGUP), C(KC_PGDN), KC_WFWD, KC_MPRV, KC_TRNS,
		KC_TRNS, KC_HOME, KC_BSPC, KC_DEL, KC_TRNS, KC_TRNS,                        KC_LEFT, KC_DOWN, KC_UP, KC_RGHT, KC_MPLY,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, C(KC_LEFT),                    KC_MNXT, KC_MUTE, KC_PGUP, KC_UP, KC_PGDN,
		KC_VOLD, KC_VOLU, KC_TRNS, KC_TRNS, TO(0),                                  KC_TRNS, KC_LEFT, KC_DOWN, KC_RGHT),

    // template
	KEYMAP(
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                       KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                       KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                       KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
		KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS),


};

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case ALT_T(KC_A):
        case ALT_T(KC_S):
        case ALT_T(KC_D):
        case ALT_T(KC_F):
        case ALT_T(KC_J):
        case ALT_T(KC_K):
        case ALT_T(KC_L):
        case ALT_T(KC_SCLN):
        case SFT_T(KC_SPC):
            return TAPPING_TERM + 1250;
        default:
            return TAPPING_TERM;
    }
}
