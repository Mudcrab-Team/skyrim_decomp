// Source exposure: mixed (the pinned image listing; community declarations, sibling names and CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x45e340 Function45e340
// Adapted bodies: none
// handle, valid, ref, acquireType, checkCrime, actorForm, actor, targetActor, owner, base, changes, factions, it, ownerNpc, ownerIt, relation: GUESS(low)
#include "FreeFunction_45e340.h"

// Validates a candidate acquire target against ownership and faction hostility rules, recording it on the state if allowed.
bool Function45e340(AcquireExecState_45e340* a_state, AcquireTarget_45e340& a_target, AcquireContext_45e340& a_context,
                    bool a_allowStealing, bool a_allowPickpocketing, bool a_allowKilling)
{
    BSPointerHandle<TESObjectREFR> handle;
    bool                           valid = false;
    a_target.GetHandle(handle);

    const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> ref(handle);
    if (ref) {
        const std::uint32_t acquireType = a_target.GetAcquireType();
        bool                checkCrime = false;
        switch (acquireType) {
        case 0:
        case 1:
        case 2:
            valid = true;
            break;
        case 3:
            checkCrime = a_allowStealing;
            break;
        case 4:
            checkCrime = a_allowKilling || a_allowPickpocketing;
            break;
        case 5:
            checkCrime = a_allowKilling;
            break;
        default:
            break;
        }

        if (checkCrime) {
            valid = true;
            TESForm* const      actorForm = a_context.actor;
            Actor_45e340* const actor =
                (actorForm->formType == FormType::ActorCharacter) ? static_cast<Actor_45e340*>(actorForm) : nullptr;
            if (actor) {
                Actor_45e340* const targetActor =
                    (ref->formType == FormType::ActorCharacter) ? static_cast<Actor_45e340*>(ref.get()) : nullptr;
                if (targetActor && !targetActor->IsDead(false)) {
                    valid = actor->GetShouldAttackActor(targetActor, -1);
                } else {
                    TESForm* const owner = ref->GetOwner();
                    if (owner) {
                        auto* const base = reinterpret_cast<NpcBase_45e340*>(actor->data.objectReference);
                        ExtraFactionChanges_45e340* changes = GetFactionChanges_45e340(&actor->extraList);
                        FactionArray_45e340         factions(128);
                        if (changes) {
                            factions.CollectWithChanges_45e340(base->actorData.factions, changes->factions);
                        } else {
                            factions.CollectBase_45e340(base->actorData.factions);
                        }

                        if (owner->formType == FormType::NPC) {
                            auto* const ownerNpc = static_cast<NpcBase_45e340*>(owner);
                            for (FactionArray_45e340::Iterator it = factions.Begin(); factions.End() != it && valid; ++it) {
                                for (FactionRankArray_45e340::Iterator ownerIt = ownerNpc->actorData.factions.Begin();
                                     ownerIt != ownerNpc->actorData.factions.End(); ++ownerIt) {
                                    const FightReaction_45e340 relation =
                                        (*it)->reactions.GetFactionCombatRelation((*ownerIt).faction);
                                    valid = relation != FightReaction_45e340::kAlly && relation != FightReaction_45e340::kFriend;
                                }
                            }
                        } else if (owner->formType == FormType::Faction) {
                            for (FactionArray_45e340::Iterator it = factions.Begin(); factions.End() != it; ++it) {
                                const FightReaction_45e340 relation = (*it)->reactions.GetFactionCombatRelation(owner);
                                valid = relation != FightReaction_45e340::kAlly && relation != FightReaction_45e340::kFriend;
                            }
                        }
                    }
                }
            }
        }

        if (valid) {
            a_state->targetHandle = handle;
            a_state->acquired = a_target.GetAcquired(a_context);
            a_state->acquireType = acquireType;
            a_state->search->SetTargetRef(handle);
        }
    }

    return valid;
}
