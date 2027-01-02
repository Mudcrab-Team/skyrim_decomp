// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling body; the conditions and the package step follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x39fde0 BGSRefAlias::ApplyToRef
// Adapted bodies: BGSRefAlias::ApplyToRef from the sibling file below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140570000_b_f4.cpp:341
// BGSRefAlias::ApplyToRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kQuestMemoryContext, kAnyLevel: GUESS(low)
#include "BGSRefAlias_39fde0.h"

namespace
{
    constexpr std::uint32_t kQuestMemoryContext = 0x6F;

    // Tells the callee to use the leveled actor without a test of its level.
    constexpr std::uint32_t kAnyLevel = 0xFFFFFFFF;
}

// Gives the reference that fills the alias everything the alias has for it: the packages, factions, spells, items and the
// display name. A persistent leveled actor that is out of sight first takes the base its leveled list gave.
void BGSRefAlias::ApplyToRef(ObjectRefHandle a_handle) const
{
    const MemoryContextScope context(kQuestMemoryContext);
    const ObjectRefPtr       ref(a_handle);
    if (ref) {
        Actor* const actor = ref->AsActor();
        if (actor && actor->GetPermanentlyPersistent() && actor->IsLeveled() && !actor->HasNonStartsEnabledAlias() &&
            (TestBit(actor->formFlags, TESObjectREFR::kInitiallyDisabled) || !actor->parentCell ||
                !g_tes32303b8->IsCellLoaded(actor->parentCell, false))) {
            actor->Function678a50(kAnyLevel);
        }

        const PackageArray* packages = nullptr;
        GetAt(g_aliasPackages209a440.table, this, packages);
        ref->AddQuestAlias(owningQuest, this, packages);
        if (actor) {
            FactionArray* factions = nullptr;
            GetAt(g_aliasFactions209a410.table, this, factions);
            if (factions) {
                for (std::uint32_t i = 0; i < factions->QSize(); ++i) {
                    actor->SetFactionRank((*factions)[i], 0);
                }
            }
            SpellArray* spells = nullptr;
            GetAt(g_aliasSpells209a3e0.table, this, spells);
            if (spells) {
                for (std::uint32_t i = 0; i < spells->QSize(); ++i) {
                    actor->AddSpell((*spells)[i]);
                }
            }
            if (actor->currentProcess && !actor->currentProcess->IsTalkingToPlayer()) {
                if (!TestBit(actor->boolFlags, Actor::kInRandomScene)) {
                    actor->EndInterruptPackage(false);
                }
                if (actor->currentProcess->CheckforNewPackage(actor, true)) {
                    actor->currentProcess->ClearCurrentDataforProcess(actor);
                }
                actor->currentProcess->SetProcedureEvalTimer(0.0f);
            }
        }

        TESContainer* container = nullptr;
        GetAt(g_aliasContainers209a3b0.table, this, container);
        if (container && container->numContainerObjects) {
            ref->AddAliasContainerToInventory(container, owningQuest, aliasID);
        }

        BGSMessage* displayName = nullptr;
        GetAt(g_aliasDisplayNames209a4a0.table, this, displayName);
        if (displayName || TestBit(flags, kUsesNames)) {
            const std::uint32_t         instance = owningQuest->GetNextInstanceID();
            const ExtraTextDisplayData* text = ref->extraList.GetExtraTextDisplayData();
            if (!text || text->CanReplace(owningQuest, instance)) {
                ref->SetTextData(displayName, owningQuest, instance);
            }
        }
    }
}
