// Source exposure: binary-analysis (pinned image listing).
// Code origin: original, from the pinned image listing; the class shape follows the matched adjustor-thunk
// twin at 0x408880 (thirdparty/scaleform/Owner408880), written here with this unit's own placeholder names.
// SPDX-License-Identifier: CC0-1.0
// 0xdd6ae4 Ownerdd6ae4::~Ownerdd6ae4
// CI hash: 0xdd6ae4 ??_EOwnerdd6ae4@@WBI@EAAPEAXI@Z
// Adapted bodies: none
#include "Ownerdd6ae4.h"

// Constructor: emits both vtables. The destructor slot of the base at 0x18 holds the compared
// adjustor thunk, which steps back to the full object and enters its deleting destructor.
Ownerdd6ae4::Ownerdd6ae4() {}
