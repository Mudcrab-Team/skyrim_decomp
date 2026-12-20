// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xdb307c Ownerdb31a0 secondary destructor adjustor
// CI hash: 0xdb307c ??_EOwnerdb31a0@@WCA@EAAPEAXI@Z
#include "Ownerdb31a0.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor.
Ownerdb31a0::Ownerdb31a0() = default;
