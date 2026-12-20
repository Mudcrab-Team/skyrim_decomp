// Source exposure: mixed (the pinned image listing: this-adjustment and jump target only; a CrashLogger PDB name).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xd163ec GASAsFunctionObject secondary destructor adjustor
// CI hash: 0xd163ec ??_EGASAsFunctionObject@@WCA@EAAPEAXI@Z
#include "GASAsFunctionObject.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor.
GASAsFunctionObject::GASAsFunctionObject() = default;
