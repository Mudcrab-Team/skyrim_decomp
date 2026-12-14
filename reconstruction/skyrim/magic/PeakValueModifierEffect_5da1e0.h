// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PeakValueModifierEffect, ActiveEffect, EffectSetting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PeakValueModifierEffect::Compare: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectSetting::archetype: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect::Function5bb090, ActiveEffect::Function5bb0a0, PeakValueModifierEffect::Function5da3a0, ActiveEffect::pad08, ActiveEffect::unk90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class EffectSetting
{
public:
    std::uint8_t unk00[0xC0];
    std::int32_t archetype;  // C0
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect);

    EffectSetting* Function5bb090() const;
    float Function5bb0a0();

    std::uint8_t pad08[0x88];
    std::uint32_t unk90;  // 90
};
static_assert(offsetof(ActiveEffect, unk90) == 0x90, "unk90 offset");

class PeakValueModifierEffect : public ActiveEffect
{
public:
    std::int32_t Compare(ActiveEffect* a_otherEffect) override;  // compared: 0x5da1e0
    bool Function5da3a0(ActiveEffect* a_other) const;
};
