// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xd5b070 Ownerd5b1e0 secondary destructor adjustor
// CI hash: 0xd5b070 ??_EOwnerd5b1e0@@WCA@EAAPEAXI@Z
#include "Ownerd5b1e0.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor.
Ownerd5b1e0::Ownerd5b1e0() = default;
