// Copyright 2022 Klesh Wong (@klesh)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#define HAL_USE_SERIAL TRUE

#if defined(POINTING_DEVICE_DRIVER_analog_joystick) || defined(ANALOG_JOYSTICK_ENABLE)
#  define HAL_USE_ADC TRUE
#endif

#include_next <halconf.h>
