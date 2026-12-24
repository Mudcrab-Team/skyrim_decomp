// Source exposure: mixed (CrashLogger PDB names; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (similar body: TestBit, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// MagicSystem::CheckBoundItemEffects: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicSystem, Effect, Effect::baseEffect, EffectSetting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting::unk00, EffectSetting::flags, Effect::unk00, kBoundItemFlagBit, TestBit, a_flags, a_bit, a_first, a_second: GUESS(low); the bit takes its name from the function that tests it
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

class EffectSetting
{
public:
    std::uint8_t unk00[0x68];  // 00
    std::uint32_t flags;       // 68
};
static_assert(offsetof(EffectSetting, flags) == 0x68, "EffectSetting::flags offset");

class Effect
{
public:
    std::uint8_t unk00[0x10];   // 00
    EffectSetting* baseEffect;  // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

class MagicSystem
{
public:
    static constexpr std::uint32_t kBoundItemFlagBit = 18;

    // True when both effects are there and both have the flag.
    static bool CheckBoundItemEffects(const Effect* a_first, const Effect* a_second);
};
