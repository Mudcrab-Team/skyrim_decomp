// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xe55850 Ownere55a90 secondary destructor adjustor
// CI hash: 0xe55850 ??_EOwnere55a90@@WCA@EAAPEAXI@Z
#include "Ownere55a90.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor.
Ownere55a90::Ownere55a90() = default;
