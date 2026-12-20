// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xdd6a9c Ownerdd6b00 secondary destructor adjustor
// CI hash: 0xdd6a9c ??_EOwnerdd6b00@@WCA@EAAPEAXI@Z
// 0xdd6aa8 Ownerdd6b00 secondary destructor adjustor
// CI hash: 0xdd6aa8 ??_EOwnerdd6b00@@WHA@EAAPEAXI@Z
#include "Ownerdd6b00.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor. The same vtables carry the adjustors of the other secondary bases.
Ownerdd6b00::Ownerdd6b00() = default;
