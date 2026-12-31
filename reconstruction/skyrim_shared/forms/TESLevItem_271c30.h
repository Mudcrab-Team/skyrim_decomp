// Source exposure: mixed (community declarations; merged units of this project: skyrim_shared/forms/TESLevSpell_272510.h, labelled there, and skyrim_shared/forms/TESLevSpell_272510.cpp; the pinned image listing).
// Code origin: adapted from TESLevSpell::Load of the merged skyrim_shared/forms/TESLevSpell_272510.cpp; the form type and the global are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESLevItem::Load follows TESLevSpell::Load of the merged skyrim_shared/forms/TESLevSpell_272510.cpp
// TESLevItem, Load, SaveGame, LoadGame, Revert, InitItemImpl, GetLevDifferenceMax, GetCanContainFormsOfType, a_mod, a_buf, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ContainerItemExtra, LEVELED_OBJECT, LeveledObjectRecord, TESLeveledList, count, itemExtra, level: from skyrim_shared/forms/TESLevSpell_272510.h, labelled there
// g_lastLeveledObject31a5488: GUESS(low)
// Every other name comes from the included header and is labelled there.
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/TESLevSpell_272510.h"

// The entry read last; the owner data that follows it in the file belongs to it.
extern LEVELED_OBJECT* g_lastLeveledObject31a5488;

// RULE-EXCEPTION: R1, the merged headers with this class (skyrim_shared/forms/TESLevItem_271b80.h, TESLevItem_272130.h and
// others) bring base classes of their own under the names TESBoundObject and TESLeveledList, without the steps used here.
class TESLevItem :
    public TESBoundObject,  // 00
    public TESLeveledList   // 30
{
public:
    bool Load(TESFile* a_mod) override;                             // 06, compared: 0x271c30
    void SaveGame(BGSSaveFormBuffer* a_buf) override;               // 0E
    void LoadGame(BGSLoadFormBuffer* a_buf) override;               // 0F
    void Revert(BGSLoadFormBuffer* a_buf) override;                 // 12
    void InitItemImpl() override;                                   // 13
    std::int32_t GetLevDifferenceMax() override;                    // 06 of TESLeveledList
    bool GetCanContainFormsOfType(FormType a_type) const override;  // 07 of TESLeveledList
};
static_assert(sizeof(TESLevItem) == 0x58, "TESLevItem size");
