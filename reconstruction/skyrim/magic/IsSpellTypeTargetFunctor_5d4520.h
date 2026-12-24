// Source exposure: mixed (the executable's run-time type information; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing; through ActiveEffect_5bada0.h, community declarations, CrashLogger PDB names and sibling sources; through Effect_153790.h, community declarations; through SpellItem_155380.h, community declarations and an anonymous Fallout 4 sibling)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (similar body: TestBit, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// IsSpellTypeTargetFunctor: EXE_RTTI; the image has it in the second slot of this table; the CrashLogger PDB (59818@2026.10.24) calls it Visit
// MagicTarget, MagicTarget::ForEachActiveEffectVisitor, BSContainer, BSContainer::ForEachResult, ::kStop, ::kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::ForEachActiveEffectVisitor::Accept, IsSpellTypeTargetFunctor::Accept, a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kDispelledBit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bit number of ActiveEffect::Flag::kDispelled
// IsSpellTypeTargetFunctor::spellType, ::found, TestBit, a_flags, a_bit: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/ActiveEffect_5bada0.h"

namespace BSContainer
{
    // What a visitor tells the container that calls it.
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

class MagicTarget
{
public:
    class ForEachActiveEffectVisitor
    {
    public:
        virtual ~ForEachActiveEffectVisitor();                                          // 00
        virtual BSContainer::ForEachResult Accept(ActiveEffect* a_effect) = 0;  // 01
    };
};

// Looks for an effect that is not dispelled and whose spell is of one type.
class IsSpellTypeTargetFunctor : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;  // 01

    MagicSystem::SpellType spellType;  // 08
    bool found;                        // 0C
};
static_assert(offsetof(IsSpellTypeTargetFunctor, found) == 0x0C, "IsSpellTypeTargetFunctor::found offset");
