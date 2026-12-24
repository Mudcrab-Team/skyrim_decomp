// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names through hkpSphereShape.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexListShape: EXE_RTTI; the slots that its bases declare are left to them
// hkReferencedObject::CalcContentStatistics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk28, childShapes, a_collector, a_class, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkpSphereShape.h"

class hkpConvexListShape : public hkpConvexShape
{
public:
    ~hkpConvexListShape() override;
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override;  // 02

    std::uint8_t             unk28[0x40];  // 28
    hkArray<hkpConvexShape*> childShapes;  // 68
};
static_assert(offsetof(hkpConvexListShape, childShapes) == 0x68, "childShapes offset");
