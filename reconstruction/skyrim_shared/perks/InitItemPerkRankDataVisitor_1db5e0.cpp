// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x38e540 (reconstruction/skyrim_shared/perks/BGSEntryPointFunctionDataSpellItem_38e540.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1db5e0 InitItemPerkRankDataVisitor::Visit
// CI hash: 0x1db5e0 ?Visit@InitItemPerkRankDataVisitor@@UEAA?AW4Result@PerkRankVisitor@@PEAUPerkRankData@@@Z
// Adapted bodies: the compared body, from its twin 0x38e540 (reconstruction/skyrim_shared/perks/BGSEntryPointFunctionDataSpellItem_38e540.cpp)
#include "InitItemPerkRankDataVisitor_1db5e0.h"

// Links one entry of the list to its perk; the walk over the list always goes on.
PerkRankVisitor::Result InitItemPerkRankDataVisitor::Visit(PerkRankData* a_rank)
{
    if (a_rank) {
        a_rank->ResolvePerk(a_rank->formID, owner);
    }
    return kContinue;
}
