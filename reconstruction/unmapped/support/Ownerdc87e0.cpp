// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xdc878c Ownerdc87e0 secondary destructor adjustor
// CI hash: 0xdc878c ??_EOwnerdc87e0@@WCA@EAAPEAXI@Z
#include "Ownerdc87e0.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor.
Ownerdc87e0::Ownerdc87e0() = default;
