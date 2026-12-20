// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xdc87bc Ownerdc8960 secondary destructor adjustor
// CI hash: 0xdc87bc ??_EOwnerdc8960@@WCA@EAAPEAXI@Z
#include "Ownerdc8960.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor.
Ownerdc8960::Ownerdc8960() = default;
