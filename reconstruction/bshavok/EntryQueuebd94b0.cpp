// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbd94b0 EntryQueuebd94b0::~EntryQueuebd94b0
// CI hash: 0xbd94b0 ??1EntryQueuebd94b0@@QEAA@XZ
// Adapted bodies: none.
#include "EntryQueuebd94b0.h"

// Resets the pointer and the flag; the memory of the entries is given back afterwards.
EntryQueuebd94b0::~EntryQueuebd94b0()
{
    unk18 = nullptr;
    unk20 = false;
}
