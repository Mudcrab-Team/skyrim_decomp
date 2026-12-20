// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xd8555c Ownerd855b0 secondary destructor adjustor
// CI hash: 0xd8555c ??_EOwnerd855b0@@WCA@EAAPEAXI@Z
// 0xd85568 Ownerd855b0 secondary destructor adjustor
// CI hash: 0xd85568 ??_EOwnerd855b0@@WHA@EAAPEAXI@Z
#include "Ownerd855b0.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor. The same vtables carry the adjustors of the other secondary bases.
Ownerd855b0::Ownerd855b0() = default;
