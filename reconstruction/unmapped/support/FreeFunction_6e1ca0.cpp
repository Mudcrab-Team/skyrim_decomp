// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations; merged units of this project; through them, CrashLogger PDB names and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// 0x6e1ca0 Function6e1ca0
// Adapted bodies: none
#include "FreeFunction_6e1ca0.h"

#include <cfloat>

// Tells whether an actor may take an action now: not while it lies as a ragdoll or plays an animation shared with others, and only with
// the stamina, the stance and the ammunition that the action needs. The player sees what is missing.
bool Function6e1ca0(ActionLog_6e1ca0* a_log, ActionData_6e1ca0* a_data)
{
    bool allowed = true;
    if (a_data->source) {
        Actor* const actor = a_data->source->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_data->source) : nullptr;
        bool         flashStamina = false;
        bool         startsRagdoll = false;
        if (actor && actor->IsInRagdollState()) {
            startsRagdoll = IsDefaultAction(a_data->action, DefaultAction_6e1ca0::kRagdollStart);
            if (!IsDefaultAction(a_data->action, DefaultAction_6e1ca0::kRagdollInstant) &&
                !IsDefaultAction(a_data->action, DefaultAction_6e1ca0::kGetUp) &&
                !IsDefaultAction(a_data->action, DefaultAction_6e1ca0::kDeath) && !startsRagdoll) {
                a_log->Report6e2250(a_data, false);
                allowed = false;
            }
        }

        bool inSharedAnimation = false;
        if (actor) {
            if (!actor->IsInRagdollState() || (allowed && !startsRagdoll)) {
                const FixedStrings_6e1ca0* const strings = FixedStrings_6e1ca0::GetSingleton();
                if (a_data->source->GetGraphVariableImpl3(strings->unk578, inSharedAnimation) && inSharedAnimation &&
                    g_actionChecker31df410->HasReference(a_data->source)) {
                    a_log->Report6e2250(a_data, false);
                    return false;
                }
            }

            if (allowed) {
                if (IsDefaultAction(a_data->action, DefaultAction_6e1ca0::kSprintStart)) {
                    const float stamina = actor == g_player31df300 ? actor->GetActorValue(ActorValue::kStamina) : FLT_MAX;
                    if (!actor->DoGetMoveModeBits(kSprinting)) {
                        if (actor->Function674890() || actor->IsOverEncumbered() || actor->GetAttackState() != ATTACK_STATE_ENUM::kNone || !(stamina > 0.0f)) {
                            flashStamina = actor == g_player31df300 && !(stamina > 0.0f);
                            a_data->result = ActionData_6e1ca0::kDenied;
                            allowed = false;
                        }
                    }
                } else if (IsDefaultAction(a_data->action, DefaultAction_6e1ca0::kDraw)) {
                    if ((actor->DoGetMoveModeBits(kSwimming) && !actor->Function673b60()) ||
                        (actor->GetSitSleepState() != SIT_SLEEP_STATE::kNormal && !actor->IsOnMount())) {
                        if (actor->GetWeaponState() < WEAPON_STATE::kDrawn) {
                            a_data->result = ActionData_6e1ca0::kDenied;
                            allowed = false;
                        }
                    }
                } else if (IsDefaultAction(a_data->action, DefaultAction_6e1ca0::kRightPowerAttack)) {
                    const WEAPON_TYPE       weaponType = actor->GetWeaponTypeInUse();
                    const ATTACK_STATE_ENUM attackState = actor->GetAttackState();
                    const float             stamina = actor->GetActorValue(ActorValue::kStamina);
                    if (actor == g_player31df300 && IsBowOrCrossbow(weaponType) && attackState > ATTACK_STATE_ENUM::kNone && !(stamina > 0.0f)) {
                        flashStamina = true;
                        a_data->result = ActionData_6e1ca0::kDenied;
                        allowed = false;
                    }
                } else if (IsDefaultAction(a_data->action, DefaultAction_6e1ca0::kRightAttack)) {
                    const TESObjectWEAP* const weapon = actor->GetEquippedWeapon(false);
                    const TESAmmo* const       ammo = actor->GetCurrentAmmo();
                    if (weapon && IsBowOrCrossbow(weapon->GetWeaponType()) && actor->GetWeaponState() >= WEAPON_STATE::kDrawn) {
                        if ((!ammo || (ammo->IsBolt() ? weapon->GetWeaponType() != WEAPON_TYPE::kCrossbow : weapon->GetWeaponType() != WEAPON_TYPE::kBow)) && !actor->IsBlocking()) {
                            allowed = false;
                            a_data->result = ActionData_6e1ca0::kDenied;
                            if (actor == g_player31df300) {
                                if (weapon->GetWeaponType() == WEAPON_TYPE::kCrossbow) {
                                    ShowNotification991a30(g_noBoltsText20aea78.text, nullptr, true);
                                } else {
                                    ShowNotification991a30(g_noArrowsText20aea60.text, nullptr, true);
                                }
                            }
                        }
                    }
                }

                if (IsDefaultAction(a_data->action, DefaultAction_6e1ca0::kSneak)) {
                    if (!actor->DoGetMoveModeBits(kSneaking) && actor->IsOnMount()) {
                        a_data->result = ActionData_6e1ca0::kDenied;
                        allowed = false;
                    }
                }
                if (flashStamina) {
                    FlashMeter98dbe0(ActorValue::kStamina);
                }
            }
        }
        return allowed;
    }
    return false;
}
