// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xda00f8 Ownerda0140 secondary destructor adjustor
// CI hash: 0xda00f8 ??_EOwnerda0140@@WCA@EAAPEAXI@Z
// 0xda0104 Ownerda0140 secondary destructor adjustor
// CI hash: 0xda0104 ??_EOwnerda0140@@WHA@EAAPEAXI@Z
#include "Ownerda0140.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor. The same vtables carry the adjustors of the other secondary bases.
Ownerda0140::Ownerda0140() = default;
