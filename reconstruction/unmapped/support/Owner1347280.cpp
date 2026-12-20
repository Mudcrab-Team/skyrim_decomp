// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x13e4034 Owner1347280 secondary destructor adjustor
// CI hash: 0x13e4034 ??_EOwner1347280@@W7EAAPEAXI@Z
// 0x13e404c Owner1347280 secondary destructor adjustor
// CI hash: 0x13e404c ??_EOwner1347280@@WCA@EAAPEAXI@Z
#include "Owner1347280.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x8 is this adjustor. The same vtables carry the adjustors of the other secondary bases.
Owner1347280::Owner1347280() = default;
