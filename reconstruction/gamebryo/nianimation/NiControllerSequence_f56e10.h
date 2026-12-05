// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiControllerSequence, NiControllerSequence::GetKeyTimeAtDivFreq: CRASHLOGGER_PDB(59818@2026.10.24)
// NiControllerSequence::GetTime: GUESS(low)
// unk00..unk40: GUESS(low); unknown fields named by their offsets
// unk44: GUESS(low); float read as a divisor at this offset
#pragma once

#include <cstddef>
#include <cstdint>

class NiControllerSequence
{
public:
    float GetKeyTimeAtDivFreq();
    float GetTime();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
    float         unk44;  // 44
};
static_assert(offsetof(NiControllerSequence, unk44) == 0x44, "NiControllerSequence::unk44 offset");
