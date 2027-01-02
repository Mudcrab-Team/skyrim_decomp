// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// Adapted bodies: none
// 0x32f6c0 Function32f6c0
#include "FreeFunction_32f6c0.h"

// The spell in the hand a command is for, or null. The hand becomes the one that casts it: the left one for a spell that takes both.
static inline const MagicItem* SelectSpell_32f6c0(const VATSCommand* a_command, bool a_dualCast, Actor::CastingSource& a_hand)
{
    if (!a_dualCast && a_command->usesLeftHand) {
        a_hand = Actor::kLeftHand;
    }
    const MagicItem* const selected = g_player3230778->selectedSpells[a_hand];
    if (selected && (a_dualCast || selected->IsTwoHanded())) {
        a_hand = Actor::kLeftHand;
    }
    return selected;
}

// The spell one hand of the player is casting, or null.
static inline const MagicItem* GetCastSpell_32f6c0(Actor::CastingSource a_hand)
{
    const MagicCaster* const caster = g_player3230778->GetMagicCasterAt(a_hand);
    return caster ? caster->currentSpell : nullptr;
}

// Answers one question about the current command of the targeting mode.
bool Function32f6c0(TESObjectREFR_32f6c0* /* a_thisObj */, void* a_valueType, void* a_argument, double& a_result)
{
    a_result = 0.0;
    bool answered = false;
    VATSCommand* const command = g_vats31a5720->GetCurrentCommand();
    if (command) {
        const RefrPointer17ebe0 target(command->targetHandle);
        const auto value = static_cast<VATSValue>(reinterpret_cast<std::intptr_t>(a_valueType));
        const auto number = static_cast<std::int32_t>(reinterpret_cast<std::intptr_t>(a_argument));
        const auto* const list = static_cast<const BGSListForm*>(a_argument);
        if (IsKnownValue(value)) {
            switch (value) {
            case VATSValue::kWeaponInList: {
                const TESObjectWEAP_32f6c0* const weapon = command->hitData.weapon;
                if (list && weapon && list->GetItemIndex(weapon) >= 0) {
                    a_result = 1.0;
                }
                break;
            }
            case VATSValue::kTargetInList:
                if (target && list && list->GetItemIndex(target->objectReference) >= 0) {
                    a_result = 1.0;
                }
                break;
            case VATSValue::kCriticalEffectInList: {
                const TESForm* const effect = command->hitData.criticalEffect;
                if (effect && list && list->GetItemIndex(effect) >= 0) {
                    a_result = 1.0;
                }
                break;
            }
            case VATSValue::kWeaponIs:
                if (a_argument && a_argument == command->hitData.weapon) {
                    a_result = 1.0;
                }
                break;
            case VATSValue::kWeaponTypeIs: {
                const TESObjectWEAP_32f6c0* const weapon = command->hitData.weapon;
                if (weapon) {
                    if (weapon->GetScriptType() == number) {
                        a_result = 1.0;
                    }
                } else if (number == 0) {
                    a_result = 1.0;
                }
                break;
            }
            case VATSValue::kUnused2:
            case VATSValue::kUnused9:
                a_result = 0.0;
                break;
            case VATSValue::kBodyPartIs:
                if (number == command->bodyPartAV) {
                    a_result = 1.0;
                }
                break;
            case VATSValue::kCommandTypeIs:
                if (number == static_cast<std::int32_t>(command->commandType)) {
                    a_result = 1.0;
                }
                break;
            case VATSValue::kUnused7:
                break;
            case VATSValue::kCritical:
                a_result = command->hitData.GetFlag(HitData::kCritical) ? 1.0 : 0.0;
                break;
            case VATSValue::kTargetDistance:
                a_result = GetAttackDistance_866600(g_player3230778, target.get(), false, nullptr);
                break;
            case VATSValue::kFatal:
                a_result = command->hitData.GetFlag(HitData::kFatal) ? 1.0 : 0.0;
                break;
            case VATSValue::kExplodeLimb:
                a_result = command->hitData.GetFlag(HitData::kExplodeLimb) ? 1.0 : 0.0;
                break;
            case VATSValue::kDismemberLimb:
                a_result = command->hitData.GetFlag(HitData::kDismemberLimb) ? 1.0 : 0.0;
                break;
            case VATSValue::kCrippleLimb:
                a_result = command->hitData.GetFlag(HitData::kCrippleLimb) ? 1.0 : 0.0;
                break;
            case VATSValue::kUnk16:
                a_result = command->unk05 ? 1.0 : 0.0;
                break;
            case VATSValue::kUnk17:
                a_result = command->unk06 ? 1.0 : 0.0;
                break;
            case VATSValue::kProjectileTypeIs: {
                const TESObjectWEAP_32f6c0* const weapon = command->hitData.weapon;
                std::uint32_t type = 0;
                if (command->commandType == VATSCommandType::kShot) {
                    if (weapon && weapon->IsRanged()) {
                        const TESAmmo_32f6c0* const ammo = g_player3230778->GetCurrentAmmo();
                        if (ammo) {
                            const BGSProjectile* const projectile = ammo->projectile;
                            if (projectile) {
                                type = projectile->GetTypeMask();
                            }
                        }
                    }
                } else if (command->commandType == VATSCommandType::kSpell) {
                    Actor::CastingSource hand = Actor::kRightHand;
                    const bool dualCast = g_player3230778->GetIsDualCasting();
                    const MagicItem* const spell = SelectSpell_32f6c0(command, dualCast, hand) ? GetCastSpell_32f6c0(hand) : nullptr;
                    if (spell) {
                        const EffectSetting* const effect = spell->GetAVEffect();
                        if (effect) {
                            const BGSProjectile* const projectile = effect->GetProjectile(dualCast);
                            if (projectile) {
                                type = projectile->GetTypeMask();
                            }
                        }
                    }
                }
                if ((1u << (number + BGSProjectile::kTypeShift)) == type) {
                    a_result = 1.0;
                }
                break;
            }
            case VATSValue::kDeliveryIs: {
                Actor::CastingSource hand = Actor::kRightHand;
                const bool dualCast = g_player3230778->GetIsDualCasting();
                const MagicItem* const spell = SelectSpell_32f6c0(command, dualCast, hand) ? GetCastSpell_32f6c0(hand) : nullptr;
                if (spell && number == spell->GetDelivery()) {
                    a_result = 1.0;
                }
                break;
            }
            case VATSValue::kCastingTypeIs: {
                Actor::CastingSource hand = Actor::kRightHand;
                const bool dualCast = g_player3230778->GetIsDualCasting();
                const MagicItem* const spell = SelectSpell_32f6c0(command, dualCast, hand) ? GetCastSpell_32f6c0(hand) : nullptr;
                if (spell && number == spell->GetCastingType()) {
                    a_result = 1.0;
                }
                break;
            }
            }
            answered = true;
        }
    }
    return answered;
}
