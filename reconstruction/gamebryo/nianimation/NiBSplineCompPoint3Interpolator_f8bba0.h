// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiBSplineCompPoint3Interpolator, CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAnimNote, CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// unk18, unk1C: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSAnimNote_f8a7b0.h"

class NiBSplineCompPoint3Interpolator : public BSAnimNote
{
public:
    void CopyMembers(NiBSplineCompPoint3Interpolator* a_dst);

    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
static_assert(offsetof(NiBSplineCompPoint3Interpolator, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, unk1C) == 0x1C, "unk1C offset");
