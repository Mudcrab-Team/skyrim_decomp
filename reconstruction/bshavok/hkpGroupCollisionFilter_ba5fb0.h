// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through hkBool.h, hkpCollisionFilter.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGroupCollisionFilter: EXE_RTTI
// unk48, groups, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkpCollisionFilter.h"

class hkpGroupCollisionFilter : public hkpCollisionFilter
{
public:
    hkpGroupCollisionFilter();
    ~hkpGroupCollisionFilter() override;

    hkBool        unk48;       // 48
    std::uint32_t groups[32];  // 4C
};
static_assert(offsetof(hkpGroupCollisionFilter, groups) == 0x4C, "groups offset");
