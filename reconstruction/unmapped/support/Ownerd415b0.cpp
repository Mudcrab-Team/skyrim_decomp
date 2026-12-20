// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xd40648 Ownerd415b0 secondary destructor adjustor
// CI hash: 0xd40648 ??_EOwnerd415b0@@WBA@EAAPEAXI@Z
// 0xd40654 Ownerd415b0 secondary destructor adjustor
// CI hash: 0xd40654 ??_EOwnerd415b0@@WCA@EAAPEAXI@Z
#include "Ownerd415b0.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x10 is this adjustor. The same vtables carry the adjustors of the other secondary bases.
Ownerd415b0::Ownerd415b0() = default;
