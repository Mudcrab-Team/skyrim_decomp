// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// the compared functions from the pinned image).
// Code origin: original declarations with the labelled community layouts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// MagicTarget::GetTargetStatsObject, MagicTarget::IsInvulnerable, MagicTarget::MagicTargetIsActor, MagicTarget::GetActiveEffectList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::HasMagicEffect_1405530D0: CRASHLOGGER_PDB(59818@2026.10.24)
// Function5d14f0: GUESS(low)
// TESObjectREFR, BSSimpleList, ActiveEffect, ActiveEffect::GetBaseObject, EffectSetting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown08, Unk_00, Unk_01, Unk_05, Unk_06: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class TESObjectREFR;
class EffectSetting;

class ActiveEffect
{
public:
    const EffectSetting* GetBaseObject() const noexcept;  // bound: 0x5bb090
};

template <class T>
struct BSSimpleList
{
    T item;                 // 00
    BSSimpleList* next;     // 08
};

class MagicTarget
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual TESObjectREFR* GetTargetStatsObject();  // compared: 0x17ee10
    virtual bool MagicTargetIsActor() const;  // compared: 0x17eea0
    virtual bool IsInvulnerable();  // compared: 0x17ee30
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual BSSimpleList<ActiveEffect*>* GetActiveEffectList();  // 07

    bool HasMagicEffect_1405530D0(EffectSetting* a_effect);
    bool Function5d14f0(std::uint32_t a_unk);

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");
