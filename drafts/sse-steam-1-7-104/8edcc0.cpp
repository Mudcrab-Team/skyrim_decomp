// Near miss: 100.0% | other
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8edcc0 TESObjectREFR::Function8edcc0
// Adapted bodies: none
#include "include/8edcc0/TESObjectREFR_8edcc0.h"

// Creates a task for the reference's data, starts it and sets its mode.
Task8edcc0* TESObjectREFR::Function8edcc0(Owner8edcc0* owner, TESObjectREFR* ref, std::uint32_t mode)
{
    const RefKey8edcc0 key(ref->GetHandle2f60c0());
    Task8edcc0* const task = new Task8edcc0(owner, key);
    task->Start8da190();
    task->SetMode8d95e0(mode);
    return task;
}
