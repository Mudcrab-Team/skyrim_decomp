// Source exposure: mixed (community declarations; merged units of this project; the executable's run-time type information; the pinned image listing; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x397700 BGSPerk::Function397700
// Adapted bodies: none
#include "BGSPerk_397700.h"

// Lowers the perk of an actor by one rank; from the first rank the actor loses the perk with all its entries.
void BGSPerk::Function397700(Actor* a_actor, std::uint8_t a_rank)
{
    if (a_rank) {
        if (a_rank > 1) {
            Function397640(a_actor, a_rank, a_rank - 1);
        } else {
            for (BGSPerkEntry* entry : perkEntries) {
                if (entry) {
                    entry->RemovePerkEntry(a_actor);
                }
            }
        }
    }
}
