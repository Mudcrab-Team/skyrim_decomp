// Source exposure: binary-analysis (pinned image listing).
// Code origin: original, from the pinned image listing; the class shape follows the matched adjustor-thunk
// twin at 0x408880 (thirdparty/scaleform/Owner408880), written here with this unit's own placeholder names.
// SPDX-License-Identifier: CC0-1.0
// 0x12fa7cc Owner12fa7cc::~Owner12fa7cc
// CI hash: 0x12fa7cc ??_EOwner12fa7cc@@WBI@EAAPEAXI@Z
// Adapted bodies: none
#include "Owner12fa7cc.h"

// Constructor: emits both vtables. The destructor slot of the base at 0x18 holds the compared
// adjustor thunk, which steps back to the full object and enters its deleting destructor.
Owner12fa7cc::Owner12fa7cc() {}
