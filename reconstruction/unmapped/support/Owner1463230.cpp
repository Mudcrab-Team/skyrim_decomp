// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1462958 Owner1463230 secondary destructor adjustor
// CI hash: 0x1462958 ??_EOwner1463230@@W7EAAPEAXI@Z
#include "Owner1463230.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x8 is this adjustor.
Owner1463230::Owner1463230() = default;
