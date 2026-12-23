// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBallSocketChainCinfo, hkpBallSocketChainData: EXE_RTTI
// hkBallSocketChainCinfo::pivots, hkpBallSocketChainData::AddPivots, LoadVectors, SaveVectors: GUESS(low)
#pragma once

#include "hkConstraintChainCinfo_10ecb90.h"

// A chain of ball and socket joints.
class hkpBallSocketChainData : public hkpConstraintData
{
public:
    void AddPivots(const hkVector4& a_pivotA, const hkVector4& a_pivotB);  // callee at 0xb76920

    std::uint8_t unk18[0x28];  // 18
    float        unk40;        // 40
    float        unk44;        // 44
    float        unk48;        // 48
    float        unk4C;        // 4C
};
static_assert(sizeof(hkpBallSocketChainData) == 0x50, "hkpBallSocketChainData size");

// Reads and writes an array of vectors.
void LoadVectors(NiStream& a_stream, hkArray<hkVector4>& a_vectors);        // callee at 0x1094580
void SaveVectors(NiStream& a_stream, const hkArray<hkVector4>& a_vectors);  // callee at 0x10944a0

// The class also overrides slots 1 and 4; they are left out here.
struct hkBallSocketChainCinfo : hkConstraintChainCinfo
{
    void LoadBinary(NiStream& a_stream) override;  // 02
    void SaveBinary(NiStream& a_stream) override;  // 03

    bhkCinfoArray<hkVector4> pivots;  // 38, two for every joint
};
static_assert(sizeof(hkBallSocketChainCinfo) == 0x48, "hkBallSocketChainCinfo size");
