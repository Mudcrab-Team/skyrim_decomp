// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. Changes the merged unit of pull request 1590: float parameter and result, and the call is powf.
// SPDX-License-Identifier: CC0-1.0
// 0x421ca0 Owner421ca0::Function421ca0
// CI hash: 0x421ca0 ?Function421ca0@Owner421ca0@@SAMM@Z
#include "Owner421ca0.h"

#include <cmath>

// Raises the value to the exponent the global holds.
float Owner421ca0::Function421ca0(float a_value)
{
    return powf(a_value, g_exponent20aabc8);
}
