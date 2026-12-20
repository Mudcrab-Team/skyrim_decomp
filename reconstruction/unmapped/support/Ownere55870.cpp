// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xe55820 Ownere55870 secondary destructor adjustor
// CI hash: 0xe55820 ??_EOwnere55870@@WCA@EAAPEAXI@Z
#include "Ownere55870.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor.
Ownere55870::Ownere55870() = default;
