// Source exposure: mixed (pinned image listing; CrashLogger PDB name of the jump target).
// Code origin: original, from the pinned image listing; the class shape follows the matched adjustor-thunk
// twin at 0x408880 (thirdparty/scaleform/Owner408880), written here with this unit's own placeholder names.
// SPDX-License-Identifier: CC0-1.0
// 0xd30d24 Ownerd30d24::~Ownerd30d24
// CI hash: 0xd30d24 ??_EOwnerd30d24@@WBI@EAAPEAXI@Z
// Adapted bodies: none
#include "Ownerd30d24.h"

// Constructor: emits both vtables. The destructor slot of the base at 0x18 holds the compared
// adjustor thunk, which steps back to the full object and enters its deleting destructor.
Ownerd30d24::Ownerd30d24() {}
