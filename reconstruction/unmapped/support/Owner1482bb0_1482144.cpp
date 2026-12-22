// Source exposure: mixed (the pinned image listing; the merged header FreeFunction_13052c0.h, reached through Owner1386b48.h, which states its own sources).
// Code origin: adapted from the merged unit unmapped/support/Owner1482114_1482114 (0x1482114): the same way to emit an entry of a second base; bases, offsets and slots read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: reconstruction/unmapped/support/Owner1482114_1482114.cpp
// 0x1482144 Owner1482bb0_1482144::~Owner1482bb0_1482144
// CI hash: 0x1482144 ??_EOwner1482bb0_1482144@@WBHI@EAAPEAXI@Z
#include "Owner1482bb0_1482144.h"

// Detaches from the peer first, as the destructor at 0x1481dc0 does. The compiler
// emits the destructor entry for the base at 0x178 compared here.
Owner1482bb0_1482144::~Owner1482bb0_1482144()
{
    Detach();
}
