// Source exposure: mixed (pinned image listing; CrashLogger PDB name of the jump target).
// Code origin: original, from the pinned image listing; the class shape follows the matched adjustor-thunk
// twin at 0x408880 (thirdparty/scaleform/Owner408880), written here with this unit's own placeholder names.
// SPDX-License-Identifier: CC0-1.0
// 0xe081b0 Ownere081b0::~Ownere081b0
// CI hash: 0xe081b0 ??_EOwnere081b0@@WBI@EAAPEAXI@Z
// Adapted bodies: none
#include "Ownere081b0.h"

// Constructor: emits both vtables. The destructor slot of the base at 0x18 holds the compared
// adjustor thunk, which steps back to the full object and enters its deleting destructor.
Ownere081b0::Ownere081b0() {}
