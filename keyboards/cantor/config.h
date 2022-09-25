// Copyright 2022 Diego Palacios (@diepala)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#include "config_common.h"

#define MASTER_RIGHT

/* key matrix size */
#define MATRIX_ROWS 8
#define MATRIX_COLS 6

/*
#define DIRECT_PINS {{NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN}, \
                     {NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN}, \
                     {NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN}, \
                     {NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN}}
#define DIRECT_PINS_RIGHT {{NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN}, \
                     {NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN}, \
                     {NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN}, \
                     {NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN, NO_PIN}}
                     */
#define DIRECT_PINS {{B1, B10, A8, B15, B14, B13}, \
                     {B9, B8, B5, B4, B3, A15}, \
                     {A3, A4, A5, A6, A7, B0}, \
                     {A2, A1, A0, NO_PIN, NO_PIN, NO_PIN}}
#define DIRECT_PINS_RIGHT {{B13, B14, B15, A8, B10, B1}, \
                           {A15, B3, B4, B5, B8, B9}, \
                           {B0, A7, A6, A5, A4, A3}, \
                           {A0, A1, A2, NO_PIN, NO_PIN, NO_PIN}}

#define SERIAL_USART_FULL_DUPLEX   // Enable full duplex operation mode.
#define SERIAL_USART_TX_PIN B6     // USART TX pin
#define SERIAL_USART_RX_PIN B7     // USART RX pin

/* Top left key on left half */
#define BOOTMAGIC_LITE_ROW    0
#define BOOTMAGIC_LITE_COLUMN 1
/* Top right key on right half */
#define BOOTMAGIC_LITE_ROW_RIGHT    4
#define BOOTMAGIC_LITE_COLUMN_RIGHT 4

/*
 * Feature disable options
 *  These options are also useful to firmware size reduction.
 */

/* disable debug print */
//#define NO_DEBUG

/* disable print */
//#define NO_PRINT

/* disable action features */
//#define NO_ACTION_LAYER
//#define NO_ACTION_TAPPING
//#define NO_ACTION_ONESHOT

#define IGNORE_MOD_TAP_INTERRUPT


#define PS2_CLOCK_PIN A9
#define PS2_DATA_PIN  B2

// #define PS2_MOUSE_DEBUG_HID
// #define PS2_MOUSE_DEBUG_RAW
// #define PS2_MOUSE_USE_REMOTE_MODE
#define PS2_MOUSE_ROTATE 270
// #define PS2_MOUSE_SCROLL_BTN_MASK (1 << 8) /* set button 4 for scrolling */
#define PS2_MOUSE_SCROLL_DIVISOR_V 4
#define PS2_MOUSE_SCROLL_DIVISOR_H 4
#define AUTO_BUTTONS
#define AUTO_BUTTONS_TIMEOUT 2000
