// Source exposure: binary-analysis (the pinned image listing: this-adjustment and jump target only).
// Code origin: original; the compiler-generated destructor adjustor of the base at the observed offset, emitted with the vtables.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xdcfe5c Ownerdcfeb0 secondary destructor adjustor
// CI hash: 0xdcfe5c ??_EOwnerdcfeb0@@WCA@EAAPEAXI@Z
#include "Ownerdcfeb0.h"

// Constructor: emits the vtables; the destructor slot of the base at 0x20 is this adjustor.
Ownerdcfeb0::Ownerdcfeb0() = default;
