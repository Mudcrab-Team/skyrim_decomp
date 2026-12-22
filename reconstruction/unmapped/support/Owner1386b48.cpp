// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the merged header FreeFunction_13052c0.h, which states its own sources).
// Code origin: adapted from the merged unit unmapped/support/Owner1482114_1482114 (0x1482114): the same way to emit an entry of a second base; bases, offsets and slots read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: reconstruction/unmapped/support/Owner1482114_1482114.cpp
// 0x1386b48 Owner1386b48::~Owner1386b48
// CI hash: 0x1386b48 ??_EOwner1386b48@@WBJI@EAAPEAXI@Z
// 0x138856c Owner1386b48::Slot00
// CI hash: 0x138856c ?Slot00@Owner1386b48@@WBGA@EAAXV?$UniquePtr@VPrimaryBase130a390@@@bnet@@@Z
#include "Owner1386b48.h"

// Out-of-line destructor; with it the compiler emits the tables and the two entries compared here: the destructor
// entry for the base at 0x198 and the Slot00 entry for the base at 0x178.
Owner1386b48::~Owner1386b48() {}
