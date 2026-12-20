// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xdbff60 Ownerdc0080 secondary destructor adjustor
// CI hash: 0xdbff60 ??_EOwnerdc0080@@WCA@EAAPEAXI@Z
// 0xdbff6c Ownerdc0080 secondary destructor adjustor
// CI hash: 0xdbff6c ??_EOwnerdc0080@@WHA@EAAPEAXI@Z
#include "Ownerdc0080.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor. The same vtables carry the adjustors of the other secondary bases.
Ownerdc0080::Ownerdc0080() = default;
