// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xd8e510 Ownerd8e880 secondary destructor adjustor
// CI hash: 0xd8e510 ??_EOwnerd8e880@@WCA@EAAPEAXI@Z
#include "Ownerd8e880.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor.
Ownerd8e880::Ownerd8e880() = default;
