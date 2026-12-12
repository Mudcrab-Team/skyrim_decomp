// Source exposure: mixed (community headers; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xfc3e90 (bscore/ThreadTable_fc3e90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x59d9a0 ThreadTable_59d9a0::ThreadTable_59d9a0
// CI hash: 0x59d9a0 ??0ThreadTable_59d9a0@@QEAA@I@Z
#include "ThreadTable_59d9a0.h"
#include "AutoMemContext.h"

// guess: same compiled code as matched 0xfc3e90 apart from relocated fields; its role here is not established.
ThreadTable_59d9a0::ThreadTable_59d9a0(std::uint32_t a_slotCount)
{
    AutoMemContext context(4);
    usedCount = 0;
    slotCount = a_slotCount;
    slots = new Slot59d9a0[a_slotCount];
    tlsIndex = TlsAlloc();
}
