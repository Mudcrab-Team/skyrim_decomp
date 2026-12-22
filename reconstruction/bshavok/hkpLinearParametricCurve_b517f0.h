// Source exposure: mixed (the pinned image listing, its run-time type information and its Havok member table; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations; the further sources that the included hkHeapArray_b96a60.h names, though no name or layout written here comes from those).
// Code origin: written from this author's own unit for 0xae0a60 (reconstruction/bshavok/hkbCompiledExpressionSet_ae0a60.h), same change: class and members replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpLinearParametricCurve_b517f0, ~hkpLinearParametricCurve_b517f0: EXE_RTTI STANDIN; the class named by the table whose first slot calls this destructor
// hkpParametricCurve: EXE_RTTI STANDIN; its other virtual functions are left out
// smoothingFactor, closedLoop, dirNotParallelToTangentAlongWholePath, points, distance: OBSERVED; names and offsets from the image's Havok member table
// Adapted bodies: the compared body, from its twin 0xae0a60 (reconstruction/bshavok/hkbCompiledExpressionSet_ae0a60.h).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4.h"
#include "bshavok/hkbCompiledExpressionSet_ae0a60.h"

// The abstract curve between hkReferencedObject and the concrete one.
class hkpParametricCurve : public hkReferencedObjectInlineView
{
public:
    // Has nothing of its own to release. It is part of the destructor below and not compared by itself.
    ~hkpParametricCurve() override = default;
};

// The merged hkpLinearParametricCurve (hkpLinearParametricCurve_b507f0.h) has no members and no destructor.
class hkpLinearParametricCurve_b517f0 : public hkpParametricCurve
{
public:
    hkpLinearParametricCurve_b517f0();

    // Destroys both arrays, which gives their storage back.
    // 0xb517f0
    ~hkpLinearParametricCurve_b517f0() override = default;

    float                            smoothingFactor;                        // 10
    bool                             closedLoop;                             // 14
    hkVector4                        dirNotParallelToTangentAlongWholePath;  // 20
    OwnedHeapArray_ae0a60<hkVector4> points;                                 // 30
    OwnedHeapArray_ae0a60<float>     distance;                               // 40
};
static_assert(offsetof(hkpLinearParametricCurve_b517f0, dirNotParallelToTangentAlongWholePath) == 0x20, "vector offset");
static_assert(sizeof(hkpLinearParametricCurve_b517f0) == 0x50, "the size its deleting destructor passes to the delete");
