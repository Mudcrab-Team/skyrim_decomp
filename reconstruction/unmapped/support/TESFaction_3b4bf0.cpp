// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b4bf0 TESFaction::IgnoresCrime
// CI hash: 0x3b4bf0 ?IgnoresCrime@TESFaction@@QEBA_NH@Z
// Adapted bodies: none.
#include "TESFaction_3b4bf0.h"

// Returns whether the faction ignores a type of crime; each known type has its own bit in the faction flags.
// guess: that these are crime types, from which flag bit each number selects.
bool TESFaction::IgnoresCrime(std::int32_t a_crimeType) const
{
    bool result = false;
    switch (a_crimeType) {
    case kStealing:
        result = (flags >> kIgnoresStealingBit) & 1;
        break;
    case kPickpocket:
        result = (flags >> kIgnoresPickpocketBit) & 1;
        break;
    case kAssault:
        result = (flags >> kIgnoresAssaultBit) & 1;
        break;
    case kMurder:
        result = (flags >> kIgnoresMurderBit) & 1;
        break;
    case kTrespass:
        result = (flags >> kIgnoresTrespassBit) & 1;
        break;
    case kWerewolf:
        result = (flags >> kIgnoresWerewolfBit) & 1;
        break;
    default:
        break;
    }
    return result;
}
