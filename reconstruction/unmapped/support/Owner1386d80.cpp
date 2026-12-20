// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1386b30 Owner1386d80 secondary destructor adjustor
// CI hash: 0x1386b30 ??_EOwner1386d80@@WBHI@EAAPEAXI@Z
#include "Owner1386d80.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x178 is this adjustor.
Owner1386d80::Owner1386d80() = default;
