// Source exposure: mixed (the executable's run-time type information; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing; through SpellItem_155380.h, community declarations and an anonymous Fallout 4 sibling)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (similar body: TestBit, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// IsSpellTypeTargetFunctor: EXE_RTTI; the image has it in the second slot of this table; the CrashLogger PDB (59818@2026.10.24) calls it Visit
// MagicTarget, MagicTarget::ForEachActiveEffectVisitor, ActiveEffect, ActiveEffect::spell, ActiveEffect::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::ForEachResult, ::kStop, ::kContinue, MagicTarget::ForEachActiveEffectVisitor::operator(), a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) GUESS(low)
// IsSpellTypeTargetFunctor::spellType, ::found, ActiveEffect::unk00, ActiveEffect::unk48, kInactiveBit, TestBit, a_flags, a_bit: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/magic/SpellItem_155380.h"

class ActiveEffect
{
public:
    std::uint8_t unk00[0x40];  // 00
    MagicItem* spell;          // 40
    std::uint8_t unk48[0x34];  // 48
    std::uint32_t flags;       // 7C
};
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");

class MagicTarget
{
public:
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };

    class ForEachActiveEffectVisitor
    {
    public:
        virtual ~ForEachActiveEffectVisitor();                             // 00
        virtual ForEachResult operator()(ActiveEffect* a_effect) = 0;  // 01
    };
};

// Looks for an active effect whose spell is of one type.
class IsSpellTypeTargetFunctor : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    MagicTarget::ForEachResult operator()(ActiveEffect* a_effect) override;  // 01

    MagicSystem::SpellType spellType;  // 08
    bool found;                        // 0C
};
static_assert(offsetof(IsSpellTypeTargetFunctor, found) == 0x0C, "IsSpellTypeTargetFunctor::found offset");
