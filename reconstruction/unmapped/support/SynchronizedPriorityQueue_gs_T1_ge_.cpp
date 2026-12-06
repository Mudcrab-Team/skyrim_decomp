// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// 0x19b070 SynchronizedPriorityQueue_gs_T1_ge_::dtor
// CI hash: 0x19b070 ??1SynchronizedPriorityQueue_gs_T1_ge_@@UEAA@XZ
// Adapted bodies: none
#include "SynchronizedPriorityQueue_gs_T1_ge_.h"

// Not compared: emits the vftable.
SynchronizedPriorityQueue_gs_T1_ge_::SynchronizedPriorityQueue_gs_T1_ge_() {}

SynchronizedPriorityQueue_gs_T1_ge_::~SynchronizedPriorityQueue_gs_T1_ge_()
{
    for (std::uint32_t i = 0; i < storage.count; ++i) {
        delete storage.entries[i];
    }
    FreeEntries19b070(storage.entries);
}
