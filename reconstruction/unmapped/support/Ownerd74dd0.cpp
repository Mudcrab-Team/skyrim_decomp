// Source exposure: binary-analysis (pinned image listing).
// Code origin: original, from the pinned image listing; the class shape follows the matched adjustor-thunk
// twin at 0x408880 (thirdparty/scaleform/Owner408880), written here with this unit's own placeholder names.
// SPDX-License-Identifier: CC0-1.0
// 0xd74dd0 Ownerd74dd0::~Ownerd74dd0
// CI hash: 0xd74dd0 ??_EOwnerd74dd0@@WBI@EAAPEAXI@Z
// Adapted bodies: none
#include "Ownerd74dd0.h"

// Constructor: emits both vtables. The destructor slot of the base at 0x18 holds the compared
// adjustor thunk, which steps back to the full object and enters its deleting destructor.
Ownerd74dd0::Ownerd74dd0() {}
