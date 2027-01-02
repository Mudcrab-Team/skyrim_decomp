// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: partial views written for this unit from the cited sources; the two inline functions are those of the merged TESActorBaseData_1dd990.cpp and TESActorBaseData_1dd9c0.cpp, with the signed parameter and the two locals of the New Vegas sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:139 (BGSChangeFlags, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_9_o2.cpp:358
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesactorbasedata.cpp:790
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesactorbasedata.cpp:824 (TESActorBaseData::RemoveFormChange)
// Adapted bodies: TESActorBaseData::AddFormChange and TESActorBaseData::RemoveFormChange, from the merged units and the last cited body (CC0-1.0)
// BaseFormComponent, TESForm, TESBoundAnimObject: declared and labelled in the included TESBoundAnimObject.h and the headers it includes
// TESActorBaseData, TESActorBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESActorBaseData::SetActorBaseFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// AddFormChange, RemoveFormChange, aiFlag, abVal, abAddChange, aiChangeFlags: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BGSSaveLoadGame, BGSSaveLoadGame::GetChange, BGSChangeFlags: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial views
// BGSChangeFlags::bits, g_saveLoadGame3223e18, kFemaleFlag, kFemaleChange, kBaseDataChange, a_bits, a_flags: GUESS(low)
// ACTOR_BASE_DATA::actorBaseFlags, a_form: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESBoundAnimObject.h"

// What has changed about a form since the game data was loaded.
struct BGSChangeFlags
{
    explicit BGSChangeFlags(std::uint32_t a_bits) : bits(a_bits) {}

    std::uint32_t bits;  // 00
};

class BGSSaveLoadGame
{
public:
    bool GetChange(const TESForm* a_form, BGSChangeFlags a_flags) const;  // callee at 0x616dc0
};

extern BGSSaveLoadGame* g_saveLoadGame3223e18;  // data at 0x3223e18

// The part of an actor's base form with its flags and levels.
class TESActorBaseData : public BaseFormComponent
{
public:
    static constexpr std::uint32_t kFemaleFlag = 1;
    static constexpr std::uint32_t kFemaleChange = 1 << 24;
    static constexpr std::uint32_t kBaseDataChange = 1 << 1;

    void SetActorBaseFlag(std::uint32_t aiFlag, bool abVal, bool abAddChange);  // compared: 0x1dd2c0

    // Both pass a change on to the actor base that owns these data. The game also has them by themselves, at 0x1dd990 and 0x1dd9c0.
    void AddFormChange(std::int32_t aiChangeFlags);
    void RemoveFormChange(std::int32_t aiChangeFlags);

    std::uint32_t actorBaseFlags;  // 08
};
static_assert(offsetof(TESActorBaseData, actorBaseFlags) == 0x08, "TESActorBaseData::actorBaseFlags offset");

class TESActorBase : public TESBoundAnimObject, public TESActorBaseData
{
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "the actor base data offset");

inline void TESActorBaseData::AddFormChange(std::int32_t aiChangeFlags)
{
    TESActorBase* const actorBase = static_cast<TESActorBase*>(this);
    TESForm* const      form = actorBase;
    if (form) {
        form->AddChange(aiChangeFlags);
    }
}

inline void TESActorBaseData::RemoveFormChange(std::int32_t aiChangeFlags)
{
    TESActorBase* const actorBase = static_cast<TESActorBase*>(this);
    TESForm* const      form = actorBase;
    if (form) {
        form->RemoveChange(aiChangeFlags);
    }
}
