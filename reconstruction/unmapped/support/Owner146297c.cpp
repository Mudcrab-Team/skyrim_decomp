// Source exposure: binary-analysis (pinned image listing).
// Code origin: original, from the pinned image listing; the class shape follows the matched adjustor-thunk
// twin at 0x408880 (thirdparty/scaleform/Owner408880), written here with this unit's own placeholder names.
// SPDX-License-Identifier: CC0-1.0
// 0x146297c Owner146297c::~Owner146297c
// CI hash: 0x146297c ??_EOwner146297c@@WBI@EAAPEAXI@Z
// Adapted bodies: none
#include "Owner146297c.h"

// Constructor: emits both vtables. The destructor slot of the base at 0x18 holds the compared
// adjustor thunk, which steps back to the full object and enters its deleting destructor.
Owner146297c::Owner146297c() {}
