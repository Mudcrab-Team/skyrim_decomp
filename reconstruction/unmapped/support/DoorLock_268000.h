// Source exposure: mixed (names and one body from momusdigital/f4_decomp@ac7151ed; community declarations; bsscript/Script_3323e0.h and skyrim/papyrus/FreeFunction_a308f0.h, labelled there; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; the condition on the faction follows the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_a_f2.cpp:165
// Adapted bodies: DoorLock_268000::IsAnOwner, from src/f4staging/f4blk_140300000_a_f2.cpp (0x14030abb0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// DoorLock_268000, DoorLock_268000::IsAnOwner, ActorLockData_268000, actorBase, ownershipForm, ownershipRank, ownershipGlobal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the spelling of the members and the address in a name are added here
// TESGlobal: EXE_RTTI
// TESGlobal::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_data, a_useFaction, result, faction, unk00, unk20, unk3C: GUESS(low)
// TESForm, TESFaction, TESActorBase, TESActorBaseData::GetFactionRank, kFaction: from bsscript/Script_3323e0.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Script_3323e0.h"

// What an ownership check is asked about; only the actor base is used here.
struct ActorLockData_268000
{
    TESActorBase* actorBase;  // 00
};

// A global variable of the game; only its value is used here.
class TESGlobal : public TESForm
{
public:
    std::uint8_t unk20[0x14];  // 20
    float        value;        // 34
};
static_assert(offsetof(TESGlobal, value) == 0x34, "TESGlobal::value offset");

// The owner of a door: a form, the rank it asks for when it is a faction, and a global that opens the door while it is set.
struct DoorLock_268000
{
    bool IsAnOwner(const ActorLockData_268000& a_data, bool a_useFaction) const;  // compared: 0x268000

    std::uint8_t  unk00[0x30];      // 00
    TESForm*      ownershipForm;    // 30
    std::int32_t  ownershipRank;    // 38
    std::uint32_t unk3C;            // 3C
    TESGlobal*    ownershipGlobal;  // 40
};
static_assert(offsetof(DoorLock_268000, ownershipGlobal) == 0x40, "DoorLock_268000::ownershipGlobal offset");
