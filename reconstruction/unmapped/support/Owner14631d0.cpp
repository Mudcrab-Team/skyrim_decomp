// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x146294c Owner14631d0 secondary destructor adjustor
// CI hash: 0x146294c ??_EOwner14631d0@@W7EAAPEAXI@Z
#include "Owner14631d0.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x8 is this adjustor.
Owner14631d0::Owner14631d0() = default;
