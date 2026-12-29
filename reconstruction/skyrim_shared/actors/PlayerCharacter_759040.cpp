// Source exposure: mixed (the pinned image listing; community declarations; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the steps are those of PlayerCharacter_758e70::SetCrimeGoldValue in PlayerCharacter_758e70.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: in the header of this unit.
#include "PlayerCharacter_759040.h"
// 0x759040 PlayerCharacter_758e70::ModCrimeGoldValue
// CI hash: 0x759040 ?ModCrimeGoldValue@PlayerCharacter_758e70@@QEAAXPEAVTESFaction@@_NH@Z
// Adapted bodies: PlayerCharacter_758e70::ModCrimeGoldValue after PlayerCharacter_758e70::SetCrimeGoldValue of the merged PlayerCharacter_758e70.cpp (MIT)
// ModCrimeGoldValue, PlayerCharacter_758e70, CrimeGoldStruct, violentCur, nonViolentCur, violentInfamy, nonViolentInfamy, crimeGoldMap, Find, SetAt, SendCrimeGoldEvent: from PlayerCharacter_758e70.h, labelled there
// AddBounty, a_current, a_infamy, a_amount, sum, a_faction, a_violent, crimeGold, earlierGold: GUESS(low)

namespace
{
    // Adds to a bounty and to its total; neither goes below zero.
    inline void AddBounty(std::uint32_t& a_current, std::uint32_t& a_infamy, std::int32_t a_amount)
    {
        const std::int32_t current = static_cast<std::int32_t>(a_current) + a_amount;
        a_current = current > 0 ? current : 0;
        const std::int32_t infamy = static_cast<std::int32_t>(a_infamy) + a_amount;
        a_infamy = infamy > 0 ? infamy : 0;
    }
}

// Changes the bounty of a faction by an amount and reports the new and the earlier total.
void PlayerCharacter_758e70::ModCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::int32_t a_amount)
{
    if (a_faction) {
        CrimeGoldStruct crimeGold;
        crimeGoldMap.Find(a_faction, crimeGold);
        const std::uint32_t earlierGold = crimeGold.nonViolentCur + crimeGold.violentCur;
        if (a_violent) {
            AddBounty(crimeGold.violentCur, crimeGold.violentInfamy, a_amount);
        } else {
            AddBounty(crimeGold.nonViolentCur, crimeGold.nonViolentInfamy, a_amount);
        }
        crimeGoldMap.SetAt(a_faction, crimeGold);
        SendCrimeGoldEvent(a_faction, crimeGold, earlierGold);
    }
}
