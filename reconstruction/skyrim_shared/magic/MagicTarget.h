// Source exposure: mixed (names and declarations from community headers; pinned-image observations; CrashLogger PDB names).
// Code origin: original; target observations and community/PDB declarations. GetTargetStatsObject, IsInvulnerable, MagicTargetIsActor from community declarations; HasMagicEffect reconstructed from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// MagicTarget::GetTargetStatsObject, MagicTarget::IsInvulnerable, MagicTarget::MagicTargetIsActor, MagicTarget::GetActiveEffectList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::sub_140552840: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::HasMagicEffect_1405530D0: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget::Function5d14f0: GUESS(low)
// ActiveEffect, EffectNode, EffectVisitor, Sub140552840Visitor, unknown08: GUESS(low)
// ActiveEffect::GetBaseObject: GUESS(low); the active-effect node carries the effect base pointer the compared loop reads
// ActiveEffect, EffectNode, EffectVisitor, Sub140552840Visitor, Sub5d2f30Visitor, unknown08: GUESS(low)
// Sub5d2f30Visitor::Accept: OBSERVED; the visitor's vtable slot the 0x5d2f30 body builds
// ActiveEffect::Function5bb3b0: GUESS(low); the 0x5d0db0 body calls the effect's own slot with one flag
// ActiveEffect::Function5bb090, ActiveEffect::Function5bb0a0: GUESS(low); the two callees the 0x5d1930 body reaches
// ActiveEffect::field7C, Function5d0db0: GUESS(low); placeholder name for the flag word the body tests
#pragma once

#include <cstdint>
#include <cstddef>

class EffectSetting;
class TESObjectREFR;
class TESForm;
class ExtraDataList;
class EnchantmentItem;

// Partial layout: only the pointer members the reconstructed bodies read.
class ActiveEffect
{
public:
    // ActiveEffect::GetBaseObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bound at 0x5bb090
    const EffectSetting* GetBaseObject() const noexcept;
    void Function5bb3b0(bool a_flag);
    void* Function5bb090();
    float Function5bb0a0();

    std::uint8_t unknown00[0x40]; // 00
    void* field40;               // 40
    std::uint8_t unknown48[0x10]; // 48
    void* field58;               // 58
    std::uint8_t unknown60[0x1C]; // 60
    std::uint32_t field7C;       // 7C
    std::uint32_t unknown80;     // 80
    std::uint16_t field84;       // 84
};
static_assert(offsetof(ActiveEffect, field7C) == 0x7C, "ActiveEffect flags offset");
static_assert(offsetof(ActiveEffect, field84) == 0x84, "ActiveEffect match word offset");

struct EffectNode
{
    ActiveEffect* item;
    EffectNode* next;
};

class EffectVisitor
{
public:
    virtual ~EffectVisitor() {}
    virtual std::uint32_t Accept(ActiveEffect* effect) = 0;
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual bool AddTarget(void*);
    virtual TESObjectREFR* GetTargetStatsObject();  // compared: 0x17ee10
    virtual bool MagicTargetIsActor() const;  // compared: 0x17eea0
    virtual bool IsInvulnerable();  // compared: 0x17ee30
    virtual void InvalidateCommandedActorEffect(void*);
    virtual bool CanAddActiveEffect();
    virtual EffectNode* GetActiveEffectList();

    void sub_140552840(void* arg1, const std::uint32_t& arg2, void* arg3, void* arg4, std::uint32_t arg5);
    bool HasMagicEffect(EffectSetting* a_effect);  // compared: 0x5d16d0

    bool HasMagicEffect_1405530D0(EffectSetting* a_effect);
    bool Function5d14f0(std::uint32_t a_unk);
    ActiveEffect* Function5d2f30(std::uint16_t a_word);
    void Function5d0db0(void* a_item, bool a_flag);
    float Function5d1930(void* a_item);
    bool Function5d1630(TESForm* a_form, ExtraDataList* a_extraList);

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class Sub140552840Visitor : public EffectVisitor
{
public:
    Sub140552840Visitor(void* a_arg1, std::uint32_t a_arg2, void* a_arg3, void* a_arg4, MagicTarget* a_target, std::uint32_t a_arg5)
        : arg1(a_arg1), arg2(a_arg2), arg3(a_arg3), arg4(a_arg4), target(a_target), arg5(a_arg5) {}
    std::uint32_t Accept(ActiveEffect* effect) override;

    void* arg1;          // 08
    std::uint32_t arg2;  // 10
    void* arg3;          // 18
    void* arg4;          // 20
    MagicTarget* target; // 28
    std::uint32_t arg5;  // 30
};

// Finds one active effect through the target's effect list.
class Sub5d2f30Visitor : public EffectVisitor
{
public:
    explicit Sub5d2f30Visitor(std::uint16_t a_word) : word(a_word), result(nullptr) {}

    std::uint32_t Accept(ActiveEffect* effect) override;

    std::uint16_t word;   // 08
    ActiveEffect* result; // 10
};
static_assert(sizeof(Sub5d2f30Visitor) == 0x18, "Sub5d2f30Visitor size");