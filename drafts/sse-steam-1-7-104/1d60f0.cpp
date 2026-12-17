// Near miss: 96.9% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, revising the repository draft for this RVA; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d60f0 TESObjectREFR::Function1d60f0
// Adapted bodies: none
#include "include/1d60f0/TESObjectREFR_1d60f0.h"

void TESObjectREFR::Function1d60f0(TESObjectREFR* refr, std::int32_t repeatCount)
{
    AutoMemContext context(kMemContext59);
    const std::uint32_t handle = (refr && (refr->handleRefObject.refCount & kHandleCountMask) == 0) ? g_emptyHandle219e55c : MakeRefHandle(refr);
    GetHandleTable1d6d50()->SendHandle(handle, repeatCount);
}
