// Source exposure: mixed (sibling sources; community headers; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d9fa0 Actor::DoSetSelectedSpell
// Adapted bodies: Actor::DoSetSelectedSpell, from the file below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_5_o2.cpp:1054
// DoSetSelectedSpell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// source, kSources, caster, isSelectedElsewhere, i, slot, actor, formID, StopStartEquipability, functor, a_item, a_user, a_start: GUESS(low)
#include "Actor_6d9fa0.h"

namespace
{
    // Starts or stops the abilities that the effects of an item give its user.
    inline void StopStartEquipability(MagicItem* a_item, Actor* a_user, bool a_start)
    {
        StopStartEquipabilityFunctor functor(a_user, a_start);
        a_item->Traverse(functor);
    }
}

// Puts a spell in one of the actor's casting sources, or empties the source.
void Actor::DoSetSelectedSpell(MagicSystem::CastingSource a_source, MagicItem* a_spell)
{
    constexpr int kSources = static_cast<int>(MagicSystem::CastingSource::kTotal);
    const int     source = static_cast<int>(a_source);
    if (selectedSpells[source] == a_spell) {
        return;
    }

    if (selectedSpells[source]) {
        const ObjectRefPtr actor(CreateRefHandle());
        const FormID       formID = selectedSpells[source]->formID;
        GetScriptEventSourceHolder()->Function6c2af0(actor, formID, 0, 0, false);
    }

    MagicCaster* const caster = GetMagicCaster(a_source);
    if (selectedSpells[source]) {
        // the abilities stay while another source holds the same spell
        bool isSelectedElsewhere = false;
        for (int i = 0; !isSelectedElsewhere && i < kSources; ++i) {
            isSelectedElsewhere = i != source && selectedSpells[source] == selectedSpells[i];
        }
        if (!isSelectedElsewhere) {
            StopStartEquipability(selectedSpells[source], this, false);
        }
        if (caster) {
            caster->DeselectSpell();
        }
        selectedSpells[source]->Unload(true);
    }

    if (!a_spell) {
        BGSEquipSlot* const slot = BGSDefaultObjectManager::GetEquipSlot(a_source);
        if (currentProcess && slot) {
            currentProcess->RemoveEquippedObject6eb260(selectedSpells[source], slot);
        }
    }

    selectedSpells[source] = a_spell;
    if (a_spell) {
        StopStartEquipability(a_spell, this, true);
        if (caster) {
            caster->SelectSpell();
        }
        selectedSpells[source]->Preload();

        const ObjectRefPtr actor(CreateRefHandle());
        const FormID       formID = selectedSpells[source]->formID;
        TESObjectREFR_Events::SendEquip(actor, formID, 0, 0, true);
    }

    if (this == g_actor31df300) {
        g_player3230778->Function754980();
    }
    if (caster && a_spell) {
        caster->PrepareCastingSounds(a_spell);
    }
}
