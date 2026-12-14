// Near miss: 97.52% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d60f0 TESObjectREFR::Function1d60f0
// Adapted bodies: none
#include "include/1d60f0/TESObjectREFR_1d60f0.h"

void TESObjectREFR::Function1d60f0(TESObjectREFR* refr, std::int32_t repeatCount)
{
    AutoMemContext context(kMemContext59);
    std::uint32_t handle;
    if (!refr || (refr->handleRefObject.refCount & kHandleCountMask) != 0) {
        CreateRefHandle17e640(&handle, refr);
    } else {
        handle = g_emptyHandle219e55c;
    }
    HandleTable1d60f0* table = GetHandleTable1d6d50();
    if (repeatCount == 0) {
        table->Function1d6fb0(handle);
    } else {
        table->Function1d70d0(handle, repeatCount);
    }
}
