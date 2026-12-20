// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xdd6acc Ownerdd6c80 secondary destructor adjustor
// CI hash: 0xdd6acc ??_EOwnerdd6c80@@WCA@EAAPEAXI@Z
// 0xdd6ad8 Ownerdd6c80 secondary destructor adjustor
// CI hash: 0xdd6ad8 ??_EOwnerdd6c80@@WHA@EAAPEAXI@Z
#include "Ownerdd6c80.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor. The same vtables carry the adjustors of the other secondary bases.
Ownerdd6c80::Ownerdd6c80() = default;
