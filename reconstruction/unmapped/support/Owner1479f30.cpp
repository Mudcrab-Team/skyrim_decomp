// Source exposure: binary-analysis (pinned image listing).
// Code origin: original, from the pinned image listing; the class shape follows the matched adjustor-thunk
// twin at 0x408880 (thirdparty/scaleform/Owner408880), written here with this unit's own placeholder names.
// SPDX-License-Identifier: CC0-1.0
// 0x1479f30 Owner1479f30::~Owner1479f30
// CI hash: 0x1479f30 ??_EOwner1479f30@@WBI@EAAPEAXI@Z
// Adapted bodies: none
#include "Owner1479f30.h"

// Constructor: emits both vtables. The destructor slot of the base at 0x18 holds the compared
// adjustor thunk, which steps back to the full object and enters its deleting destructor.
Owner1479f30::Owner1479f30() {}
