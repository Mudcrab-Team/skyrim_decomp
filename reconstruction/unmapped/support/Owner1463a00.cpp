// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x14629ac Owner1463a00 secondary destructor adjustor
// CI hash: 0x14629ac ??_EOwner1463a00@@WBHI@EAAPEAXI@Z
#include "Owner1463a00.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x178 is this adjustor.
Owner1463a00::Owner1463a00() = default;
