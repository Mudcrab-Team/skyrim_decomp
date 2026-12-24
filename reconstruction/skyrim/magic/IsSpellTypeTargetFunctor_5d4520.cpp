// Source exposure: mixed (the executable's run-time type information; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing; through ForEachResult.h and Effect_153790.h, community declarations; through ActiveEffect_5bada0.h, community declarations, CrashLogger PDB names and sibling sources; through SpellItem_155380.h, community declarations and an anonymous Fallout 4 sibling)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 (similar body: TestBit, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d4520 IsSpellTypeTargetFunctor::Accept
// CI hash: 0x5d4520 ?Accept@IsSpellTypeTargetFunctor@@UEAA?AW4ForEachResult@BSContainer@@PEAVActiveEffect@@@Z
// Adapted bodies: none
#include "IsSpellTypeTargetFunctor_5d4520.h"

namespace
{
const std::uint32_t kDispelledBit = 18;

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}
}

// Remembers whether the spell of this effect has the wanted type and the effect is not dispelled, and stops the search when both hold.
BSContainer::ForEachResult IsSpellTypeTargetFunctor::Accept(ActiveEffect* a_effect)
{
    found = a_effect && a_effect->spell && a_effect->spell->GetSpellType() == spellType && !TestBit(a_effect->flags, kDispelledBit);
    return found ? BSContainer::ForEachResult::kStop : BSContainer::ForEachResult::kContinue;
}
