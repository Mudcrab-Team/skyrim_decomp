// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xda011c Ownerda0240 secondary destructor adjustor
// CI hash: 0xda011c ??_EOwnerda0240@@WCA@EAAPEAXI@Z
#include "Ownerda0240.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor.
Ownerda0240::Ownerda0240() = default;
