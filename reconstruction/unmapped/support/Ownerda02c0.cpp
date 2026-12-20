// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xda0128 Ownerda02c0 secondary destructor adjustor
// CI hash: 0xda0128 ??_EOwnerda02c0@@WCA@EAAPEAXI@Z
// 0xda0134 Ownerda02c0 secondary destructor adjustor
// CI hash: 0xda0134 ??_EOwnerda02c0@@WHA@EAAPEAXI@Z
#include "Ownerda02c0.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor. The same vtables carry the adjustors of the other secondary bases.
Ownerda02c0::Ownerda02c0() = default;
