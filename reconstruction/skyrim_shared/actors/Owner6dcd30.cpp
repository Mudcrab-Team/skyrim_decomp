// Source exposure: mixed (the pinned image listing; through ActorEquipManager_6dc4f0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x6dc4f0 (skyrim_shared/actors/ActorEquipManager_6dc4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x6dcd30 Owner6dcd30::Function6dcd30
// CI hash: 0x6dcd30 ?Function6dcd30@Owner6dcd30@@QEAAXPEAVActor@@PEAVSpellItem@@PEAVBGSEquipSlot@@@Z
#include "Owner6dcd30.h"

// Equips a spell on an actor, falling back to the default equip slot when none is provided.
void Owner6dcd30::Function6dcd30(Actor* a_actor, SpellItem* a_spell, BGSEquipSlot* a_slot) {
    if (!a_actor || !a_spell) {
        return;
    }

    if (!a_slot) {
        a_slot = GetDefaultEquipSlot();
    }

    EquipSpellParams params;
    params.slot = a_slot;
    params.unk08 = false;
    EquipSpellImpl(a_actor, a_spell, &params);
}
