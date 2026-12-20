// Source exposure: mixed (pinned image listing; CrashLogger PDB name of the jump target).
// Code origin: original, from the pinned image listing; the class shape follows the matched adjustor-thunk
// twin at 0x408880 (thirdparty/scaleform/Owner408880), written here with this unit's own placeholder names.
// SPDX-License-Identifier: CC0-1.0
// 0xd7cc38 Ownerd7cc38::~Ownerd7cc38
// CI hash: 0xd7cc38 ??_EOwnerd7cc38@@WBI@EAAPEAXI@Z
// Adapted bodies: none
#include "Ownerd7cc38.h"

// Constructor: emits both vtables. The destructor slot of the base at 0x18 holds the compared
// adjustor thunk, which steps back to the full object and enters its deleting destructor.
Ownerd7cc38::Ownerd7cc38() {}
