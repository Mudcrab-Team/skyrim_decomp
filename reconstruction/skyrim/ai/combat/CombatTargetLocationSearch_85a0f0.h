// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling-build symbol names, through the included skyrim_shared/saveload/HandleManager18ff80_442be0.h, skyrim/ai/combat/CombatCoverSearchData_813d70.h, header; the pinned image listing).
// Code origin: written from the pinned image listing; the array loops follow CombatCoverSearch_814330 of merged pull request 4577 (commit 5a0fb00bf7, same contributor, MIT), the writing of an actor follows the merged unit skyrim_shared/saveload/HandleManager18ff80_442be0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTargetLocationSearch: EXE_RTTI STANDIN; the function is slot 3 of its table
// CombatObject::GetObjectType, CombatObject::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 2 and 3, as CommonLibSSE-NG orders them in CombatObject
// result, array1, array2, target, target_formid, P, r, me_r, field_68, field_6C: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger layout of the location search
// searcher: GUESS(low); the name the merged unit CombatCoverSearch_816350.h gives the member that CrashLogger calls actor
// SearchPlace85a0f0, SearchValues85a0f0, values, unk00, unk04, unk08, unk10, unk14: STANDIN GUESS(low); the elements of the second array, whose class is not known
// SearchPlace85a0f0::SaveGame, SearchValues85a0f0::SaveGame, a_buffer, count, pointer, i: GUESS(low)
// ActorPointer18ff80: GUESS(low); the name of the merged header skyrim_shared/saveload/HandleManager18ff80_442be0.h
// SavePoint, SaveObject854fa0, CombatObject, NiPoint3, BSTArray, _size, _data, ARRAY_SIZE_OR_ZERO, get, BGSSaveGameBuffer, ActorHandle, SaveVariable, SaveValue, SaveForm, SaveFormID: from CombatCoverSearchData_813d70.h, skyrim/ai/combat/CombatAreaReference_80ef80.h, bscore/BSTArray_73c7e0.h, bscore/BSTArray_79b410.h, skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// Adapted bodies: the array loops from CombatCoverSearch::SaveGame in CombatCoverSearch_814330 of merged pull request 4577 (commit 5a0fb00bf7, same contributor, MIT); the two actor blocks from BGSSaveGameBuffer::SaveActorReference in the merged unit skyrim_shared/saveload/HandleManager18ff80_442be0.cpp (MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/saveload/HandleManager18ff80_442be0.h"
#include "CombatCoverSearchData_813d70.h"

// Three values of a place that belong together (a guess).
struct SearchValues85a0f0
{
    // Writes the three values.
    void SaveGame(BGSSaveGameBuffer* a_buffer) const
    {
        a_buffer->SaveValue(unk00);
        a_buffer->SaveValue(unk04);
        a_buffer->SaveValue(unk08);
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

// One place that the search has collected (a guess).
struct SearchPlace85a0f0
{
    // Writes all members in their order.
    void SaveGame(BGSSaveGameBuffer* a_buffer) const
    {
        a_buffer->SaveValue(unk00);
        values.SaveGame(a_buffer);
        a_buffer->SaveValue(unk10);
        SavePoint(a_buffer, unk14);
    }

    std::uint32_t      unk00;   // 00
    SearchValues85a0f0 values;  // 04
    std::uint32_t      unk10;   // 10
    NiPoint3           unk14;   // 14
};
static_assert(offsetof(SearchPlace85a0f0, unk14) == 0x14, "SearchPlace85a0f0::unk14 offset");
static_assert(sizeof(SearchPlace85a0f0) == 0x20, "SearchPlace85a0f0 size");

// A search for a place to fight a target from (a guess). Declared again: none of the merged views declares the save function, and
// the one with these members, CombatCoverSearch_816350.h, leaves the elements of the second array open. That view has one more
// member at 0x70, which is not written and is left out here.
class CombatTargetLocationSearch : public CombatObject
{
public:
    std::uint32_t GetObjectType() override;                        // 02
    void          SaveGame(BGSSaveGameBuffer* a_buffer) override;  // 03, compared: 0x85a0f0



    CombatObject*               result;         // 10
    BSTArray<std::uint32_t>     array1;         // 18
    BSTArray<SearchPlace85a0f0> array2;         // 30
    ActorHandle                 searcher;       // 48
    ActorHandle                 target;         // 4C
    std::uint32_t               target_formid;  // 50
    NiPoint3                    P;              // 54
    float                       r;              // 60
    float                       me_r;           // 64
    std::uint32_t               field_68;       // 68
    std::uint32_t               field_6C;       // 6C
};
static_assert(offsetof(CombatTargetLocationSearch, result) == 0x10, "CombatTargetLocationSearch::result offset");
static_assert(offsetof(CombatTargetLocationSearch, array1) == 0x18, "CombatTargetLocationSearch::array1 offset");
static_assert(offsetof(CombatTargetLocationSearch, array2) == 0x30, "CombatTargetLocationSearch::array2 offset");
static_assert(offsetof(CombatTargetLocationSearch, searcher) == 0x48, "CombatTargetLocationSearch::searcher offset");
static_assert(offsetof(CombatTargetLocationSearch, P) == 0x54, "CombatTargetLocationSearch::P offset");
static_assert(offsetof(CombatTargetLocationSearch, field_6C) == 0x6C, "CombatTargetLocationSearch::field_6C offset");
