// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xd8558c Ownerd85710 secondary destructor adjustor
// CI hash: 0xd8558c ??_EOwnerd85710@@WCA@EAAPEAXI@Z
// 0xd85598 Ownerd85710 secondary destructor adjustor
// CI hash: 0xd85598 ??_EOwnerd85710@@WHA@EAAPEAXI@Z
#include "Ownerd85710.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor. The same vtables carry the adjustors of the other secondary bases.
Ownerd85710::Ownerd85710() = default;
