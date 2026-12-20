// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xdf3c4c Ownerdf3e20 secondary destructor adjustor
// CI hash: 0xdf3c4c ??_EOwnerdf3e20@@WBA@EAAPEAXI@Z
// 0xdf3c58 Ownerdf3e20 secondary destructor adjustor
// CI hash: 0xdf3c58 ??_EOwnerdf3e20@@WCA@EAAPEAXI@Z
#include "Ownerdf3e20.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x10 is this adjustor. The same vtables carry the adjustors of the other secondary bases.
Ownerdf3e20::Ownerdf3e20() = default;
