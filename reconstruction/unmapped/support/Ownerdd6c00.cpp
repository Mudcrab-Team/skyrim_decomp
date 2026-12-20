// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xdd6ac0 Ownerdd6c00 secondary destructor adjustor
// CI hash: 0xdd6ac0 ??_EOwnerdd6c00@@WCA@EAAPEAXI@Z
#include "Ownerdd6c00.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor.
Ownerdd6c00::Ownerdd6c00() = default;
