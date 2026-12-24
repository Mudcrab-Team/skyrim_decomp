// Source exposure: mixed (community headers; the run-time type information of the image; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// ExtraFactionChanges: EXE_RTTI
// BSExtraData: EXE_RTTI STANDIN; a partial view, of the destructor and the link only
// BSExtraData::next, ExtraFactionChanges::factionChanges, ExtraFactionChanges::crimeFaction, ExtraFactionChanges::removeCrimeFaction, FACTION_RANK, FACTION_RANK::faction, FACTION_RANK::rank, TESFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../../bscore/BSTArray.h"

#include <cstdint>

class TESFaction;

class BSExtraData
{
public:
    virtual ~BSExtraData() {}  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// One faction whose rank was changed.
struct FACTION_RANK
{
    TESFaction*  faction;     // 00
    std::int8_t  rank;     // 08
};
static_assert(sizeof(FACTION_RANK) == 0x10, "FACTION_RANK size");

class ExtraFactionChanges : public BSExtraData
{
public:
    ExtraFactionChanges();

    BSTArray<FACTION_RANK> factionChanges;      // 10
    TESFaction*              crimeFaction;        // 28
    bool                     removeCrimeFaction;  // 30
};
static_assert(sizeof(ExtraFactionChanges) == 0x38, "ExtraFactionChanges size");
