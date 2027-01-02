// Source exposure: mixed (Fallout 4 sibling sources; names of merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body; the order of the tests and the separate erase are from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_7_f4.cpp:137
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x864270 CombatThreatMap::UpdateThreats
// Adapted bodies: CombatThreatMap::UpdateThreats, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_7_f4.cpp:137 (CC0-1.0)
#include "CombatThreat_864270.h"

// Brings every threat up to date and forgets those that are over.
void CombatThreatMap::UpdateThreats()
{
    BSWriteLockGuard guard(Lock);
    if (ThreatMap.size() != 0) {
        ThreatTable::Iterator it = ThreatMap.begin();
        while (it != ThreatMap.end()) {
            NiPointer<CombatThreat> threat;
            it.GetValue(threat);
            if (threat->Update()) {
                threat->iThreatID = 0;
                it = ThreatMap.erase(it);
            } else {
                ++it;
            }
        }
    }
}
