// Source exposure: mixed (community headers, CrashLogger PDB names, the pinned image listing; the executable's run-time type information).
// Code origin: follows the same function of the ball and socket info (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5c90.h), whose stream and base classes are included; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStiffSpringConstraintCinfo_10bab00, hkpStiffSpringConstraintData_10bab00: EXE_RTTI; the classes are hkStiffSpringConstraintCinfo and hkpStiffSpringConstraintData
// hkStiffSpringConstraintCinfo_10bab00::SaveBinary, unk18, unk58, pivotTranslations, springType, length: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBallAndSocketConstraintCinfo_10b5c90.h"

// The merged hkpStiffSpringConstraintData keeps its atoms as unknown words. They are the pivots, as in the
// ball and socket data, and then the atom of the spring.
class hkpStiffSpringConstraintData_10bab00 : public hkpConstraintData
{
public:
    std::uint64_t         unk18;              // 18
    LocalTranslationsAtom pivotTranslations;  // 20
    std::uint16_t         springType;         // 50
    float                 length;             // 54
    std::uint64_t         unk58;              // 58
};
static_assert(offsetof(hkpStiffSpringConstraintData_10bab00, length) == 0x54, "the last value of the stream");
static_assert(sizeof(hkpStiffSpringConstraintData_10bab00) == 0x60, "the size the clone function of the data asks for");

// The merged hkStiffSpringConstraintCinfo lacks this function.
struct hkStiffSpringConstraintCinfo_10bab00 : public hkConstraintCinfo
{
public:
    void SaveBinary(NiStream& stream) override;  // compared: 0x10bab00
};
