// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xdb3058 Ownerdb30a0 secondary destructor adjustor
// CI hash: 0xdb3058 ??_EOwnerdb30a0@@WCA@EAAPEAXI@Z
// 0xdb3064 Ownerdb30a0 secondary destructor adjustor
// CI hash: 0xdb3064 ??_EOwnerdb30a0@@WHA@EAAPEAXI@Z
#include "Ownerdb30a0.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor. The same vtables carry the adjustors of the other secondary bases.
Ownerdb30a0::Ownerdb30a0() = default;
