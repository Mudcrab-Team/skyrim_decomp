// Source exposure: mixed (the pinned image listing; community headers and a Fallout 4 sibling body through the included merged header).
// Code origin: original, from the pinned image listing; the append is BSTArray::Add of the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x185eb0 ExtraFactionChanges::CopyFrom
// Adapted bodies: none here; the header names the one of BSTArray::Add.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "ExtraFactionChanges_185eb0.h"

// Gives the entries of this list the ranks of a_changes and appends the changes that are missing here.
void ExtraFactionChanges::CopyFrom(const BSTArray<FACTION_RANK>& a_changes)
{
    for (auto change = a_changes.begin(); change != a_changes.end(); ++change) {
        bool found = false;
        for (auto own = factionChanges.begin(); own != factionChanges.end(); ++own) {
            // BUG: every entry sets this anew, so a change is appended again unless its faction is the last one here.
            found = own->faction == change->faction;
            if (found) {
                own->rank = change->rank;
            }
        }
        if (!found) {
            factionChanges.Add(*change);
        }
    }
}
