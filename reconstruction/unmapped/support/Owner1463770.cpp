// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1462988 Owner1463770 secondary destructor adjustor
// CI hash: 0x1462988 ??_EOwner1463770@@WBHI@EAAPEAXI@Z
#include "Owner1463770.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x178 is this adjustor.
Owner1463770::Owner1463770() = default;
