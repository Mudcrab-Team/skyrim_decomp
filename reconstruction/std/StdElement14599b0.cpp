// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; an explicit instantiation of the standard header template.
// 0x14599b0 std::vector<>::_Change_array
// CI hash: 0x14599b0 ?_Change_array@?$vector@UStdElement14599b0@@U?$SharedAllocator14599b0@UStdElement14599b0@@@@@std@@AEAAXQEAUStdElement14599b0@@_K1@Z
// Adapted bodies: SharedAllocator14599b0 and IsAllocatorReady14599b0 follow HandleAllocator1382f20 (unmapped/support/HandleAllocator1382f20.h).
#include "StdElement14599b0.h"

// Replaces the storage by a new array.
template void std::vector<StdElement14599b0, SharedAllocator14599b0<StdElement14599b0>>::_Change_array(StdElement14599b0*, std::size_t, std::size_t);
