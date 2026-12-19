// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: EXE_RTTI
// TESObjectREFR::Func156: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2f58a0Source, Function2f58a0Target, Function526820, Function526950, targetOffset, targetKind, kTargetKindEmbedded, a_source, a_first, a_second, target, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Function2f58a0Target
{
public:
    bool Function526820(float a_first);
    std::int32_t Function526950(float a_second, float a_first);
};

struct Function2f58a0Source
{
    static constexpr std::uint8_t kTargetKindEmbedded = 1;

    // The embedded target, found at a signed byte offset from the start of the record.
    Function2f58a0Target* GetTarget()
    {
        if (targetKind == kTargetKindEmbedded) {
            return reinterpret_cast<Function2f58a0Target*>(reinterpret_cast<std::uint8_t*>(this) + targetOffset);
        }
        return nullptr;
    }

    std::uint8_t unk00[0x20];
    // 20
    std::int8_t targetOffset;
    std::uint8_t unk21[0x7];
    // 28
    std::uint8_t targetKind;
};
static_assert(offsetof(Function2f58a0Source, targetKind) == 0x28, "source layout");

class TESObjectREFR
{
public:
    bool Func156(Function2f58a0Source* a_source, float a_first, float a_second);
};
