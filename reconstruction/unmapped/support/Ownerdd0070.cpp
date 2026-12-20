// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xdcfe8c Ownerdd0070 secondary destructor adjustor
// CI hash: 0xdcfe8c ??_EOwnerdd0070@@WCA@EAAPEAXI@Z
#include "Ownerdd0070.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor.
Ownerdd0070::Ownerdd0070() = default;
