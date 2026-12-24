// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original declarations from the pinned image listing; the segment data and the base class come from the merged header included below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSubIndexTriShape_ff5f20: STANDIN EXE_RTTI
// segmentData, numSegments, unkSegCount, unk170: CRASHLOGGER_PDB(59818@2026.10.24)
// CopyMembers, unk171: GUESS(low)
#pragma once

#include "BSSubIndexTriShape_ff5d10.h"

// The merged BSSubIndexTriShape in the included header does not declare this function.
class BSSubIndexTriShape_ff5f20 : public BSTriShape
{
public:
    void CopyMembers(BSSubIndexTriShape_ff5f20* a_dest, NiCloningProcess& a_cloning);  // compared: 0xff5f20

    SegmentData* segmentData;   // 160
    std::uint32_t numSegments;  // 168
    std::uint32_t unkSegCount;  // 16C
    bool unk170;                // 170
    bool unk171;                // 171
};
static_assert(offsetof(BSSubIndexTriShape_ff5f20, segmentData) == 0x160, "segmentData offset");
static_assert(offsetof(BSSubIndexTriShape_ff5f20, unk170) == 0x170, "unk170 offset");
