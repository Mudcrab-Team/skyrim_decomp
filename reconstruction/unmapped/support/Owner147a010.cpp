// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x147a12c Owner147a010 secondary destructor adjustor
// CI hash: 0x147a12c ??_EOwner147a010@@WBHI@EAAPEAXI@Z
#include "Owner147a010.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x178 is this adjustor.
Owner147a010::Owner147a010() = default;
