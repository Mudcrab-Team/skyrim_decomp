// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling bodies named by the origin check only, not opened).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Effect, EffectSetting, TESCondition: EXE_RTTI
// Effect::SetCost, TESCondition::Copy, EffectItem, effectItem, baseEffect, conditions, magnitude, area, duration, data, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// kNoDuration, kNoMagnitude, kNoArea, cost, head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function148530, TestBit, the Get and Set helpers, all parameters and the members not named above: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// The merged headers have the constructor, the destructor and Copy of this class in three separate views.
class TESCondition
{
public:
    TESCondition();   // callee at 0x4a67f0, merged in Unlock4a67f0.cpp
    ~TESCondition();  // callee at 0x4a6810, merged in FreeFunction_4a6810.cpp

    void Copy(const TESCondition* a_source, void* a_owner);  // callee at 0x4a6ab0, merged in TESCondition_4a6ab0.cpp

    void* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

struct EffectSettingData
{
    enum : std::uint32_t
    {
        // Bit numbers in the flags.
        kNoDuration = 9,
        kNoMagnitude = 10,
        kNoArea = 11
    };

    std::uint32_t flags;  // 00
};

class EffectSetting
{
public:
    std::uint8_t      unk00[0x68];  // 00
    EffectSettingData data;         // 68
};
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");

// The three numbers are signed here: the setters refuse negative ones.
struct EffectItem
{
    float        magnitude;  // 00
    std::int32_t area;       // 04
    std::int32_t duration;   // 08
};

// Whether one bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class Effect
{
public:
    void Function148530(const Effect& a_other);  // compared: 0x148530

    void SetCost();  // callee at 0x148bf0, merged in Effect_148bf0.cpp

    bool Ignores(std::uint32_t a_bit) const { return TestBit(baseEffect->data.flags, a_bit); }

    // Each number is zero when the base effect has none.
    float        GetMagnitude() const { return Ignores(EffectSettingData::kNoMagnitude) ? 0.0f : effectItem.magnitude; }
    std::int32_t GetArea() const { return Ignores(EffectSettingData::kNoArea) ? 0 : effectItem.area; }
    std::int32_t GetDuration() const { return Ignores(EffectSettingData::kNoDuration) ? 0 : effectItem.duration; }

    // Each setter leaves the effect alone when the base effect has no such number or the value is negative.
    void SetMagnitude(float a_magnitude)
    {
        if (!Ignores(EffectSettingData::kNoMagnitude) && a_magnitude >= 0.0f) {
            effectItem.magnitude = a_magnitude;
            SetCost();
        }
    }

    void SetArea(std::int32_t a_area)
    {
        if (!Ignores(EffectSettingData::kNoArea) && a_area >= 0) {
            effectItem.area = a_area;
            SetCost();
        }
    }

    void SetDuration(std::int32_t a_duration)
    {
        if (!Ignores(EffectSettingData::kNoDuration) && a_duration >= 0) {
            effectItem.duration = a_duration;
            SetCost();
        }
    }

    // Copies a condition list, or clears the own one when there is none.
    void SetConditions(const TESCondition* a_conditions)
    {
        if (a_conditions) {
            conditions.Copy(a_conditions, nullptr);
        } else {
            TESCondition empty;
            conditions.Copy(&empty, nullptr);
        }
    }

    EffectItem     effectItem;  // 00
    std::uint32_t  unk0C;       // 0C
    EffectSetting* baseEffect;  // 10
    float          cost;        // 18
    std::uint32_t  unk1C;       // 1C
    TESCondition   conditions;  // 20
};
static_assert(sizeof(Effect) == 0x28, "Effect size");
