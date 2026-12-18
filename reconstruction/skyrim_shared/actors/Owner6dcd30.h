// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x6dc4f0 (skyrim_shared/actors/ActorEquipManager_6dc4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Actor, SpellItem, BGSEquipSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// EquipSpellParams: GUESS(low)
// Function6dcd30, Owner6dcd30: GUESS(low) STANDIN
// EquipSpellImpl: GUESS(low) STANDIN
#pragma once
#include "ActorEquipManager_6dc4f0.h"

class Owner6dcd30 {
public:
    void Function6dcd30(Actor* a_actor, SpellItem* a_spell, BGSEquipSlot* a_slot);
    void EquipSpellImpl(Actor* a_actor, SpellItem* a_spell, const EquipSpellParams* a_params);
};

