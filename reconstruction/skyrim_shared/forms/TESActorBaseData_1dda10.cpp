// Source exposure: mixed (community declarations; the pinned image listing; the included bscore/BSTArray_79b410.h, bsscript/Actor_6ad970.h and skyrim_shared/saveload/BGSSaveFormBuffer_1dda10.h, which draw on community declarations, CrashLogger PDB names, sibling sources and the image's run-time type information, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1dda10 TESActorBaseData::Function1dda10
// CI hash: 0x1dda10 ?Function1dda10@TESActorBaseData@@QEAAXPEAVBGSSaveFormBuffer@@@Z
// Adapted bodies: none
#include "TESActorBaseData_1dda10.h"

// Saves the changed actor base data and faction ranks.
void TESActorBaseData::Function1dda10(BGSSaveFormBuffer* a_buf)
{
    if (HasFlagBit(a_buf->GetChangedFlags(), kActorBaseDataBit)) {
        a_buf->SaveDataEndian(&actorData, sizeof(actorData), 1, 0);
    }
    if (HasFlagBit(a_buf->GetChangedFlags(), kFactionsBit)) {
        // NOTE: original tests the address of the array, although there always is one
        const std::uint32_t count = ARRAY_SIZE_OR_ZERO(&factions, iSize);
        a_buf->SaveVariable(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            FACTION_RANK& entry = factions[i];
            a_buf->SaveForm(entry.faction, 0);
            a_buf->SaveDataEndian(&entry.rank, 1, 1, 0);
        }
    }
}
