// Near miss: 97.7% | eh-frame
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8ece50 TESObjectREFR::Function8ece50
// Adapted bodies: none
#include "include/8ece50/TESObjectREFR_8ece50.h"

// A single request goes to the other maker; otherwise a path is built over the request's points.
CombatPathBase8ece50* TESObjectREFR::Function8ece50(const PathRequest8ece50& a_request, std::int32_t a_mode)
{
    if (a_request.type == PathRequest8ece50::kSingleRequest) {
        return Create8ecad0(a_request.data, a_request.data->value, a_mode);
    }

    CombatPathBase8ece50* path = new CombatPath8ece50(this, PathArray8ece50(a_request));
    path->Prepare8da190();
    path->SetMode8d95e0(a_mode);
    return path;
}
