// Source exposure: mixed (the public Fallout 4 sibling decompilation; names of another Fallout 4 sibling; the pinned image listing).
// Code origin: adapted from the cited sibling body to the members and calls of the pinned image listing.
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_7_f4.cpp:383
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c41b0 CloakEffect::FindTargets
// CloakEffectCallbackFunctor, pCurr, pCostliest: SIBLING(fo4-private@1b765c70, author-permission); the type information of the image has the class name too
// kUnitsPerFoot, kMillisecondsPerSecond, kExpectedActors, form, spell, wearer, wearerActor, actors, actor, callback, usage, a_current, a_costliest: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/Game/Magic/CloakEffect.cpp:6
// Adapted bodies: CloakEffectCallbackFunctor and its constructor, from fo4-private@1b765c70 src/Game/Magic/CloakEffect.cpp:6 (author-permission)
// Adapted bodies: CloakEffect::FindTargets, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_7_f4.cpp:383 (CC0-1.0)
#include "ActiveEffect_5c41b0.h"

namespace
{
constexpr float         kUnitsPerFoot = 64.0f / 3.0f;
constexpr float         kMillisecondsPerSecond = 1000.0f;
constexpr std::uint32_t kExpectedActors = 32;

// Passes on which effect of the spell an actor nearby is about to get.
struct CloakEffectCallbackFunctor : public MagicTarget::IPostCreationModification
{
    CloakEffectCallbackFunctor(Effect* a_current, Effect* a_costliest) : pCurr(a_current), pCostliest(a_costliest) {}
    void ModifyActiveEffect(ActiveEffect* a_effect) override;  // 01, body at 0x5c46e0

    Effect* pCurr;       // 08
    Effect* pCostliest;  // 10
};
}

// Casts the spell of the cloak at every actor in reach, and lets the wearer learn from it.
void CloakEffect::FindTargets(float a_secondsElapsed)
{
    if (a_secondsElapsed > 0.0f) {
        TESForm*   form = GetBaseObject() ? GetBaseObject()->associatedForm : nullptr;
        MagicItem* spell = static_cast<MagicItem*>(form);
        if (!spell || spell->formType != FormType::Spell) {
            spell = nullptr;
        }
        TESObjectREFR* wearer = target ? target->GetTargetStatsObject() : nullptr;
        if (wearer && !wearer->IsDead(true) && spell) {
            Actor* wearerActor = wearer->formType == FormType::ActorCharacter ? static_cast<Actor*>(wearer) : nullptr;
            BSScrapArray<NiPointer<Actor>> actors(kExpectedActors);
            ProcessLists::GetSingleton()->Function787b80(wearer, GetMagnitude() * kUnitsPerFoot, actors, false);
            for (std::uint32_t i = 0; i < actors.size(); ++i) {
                NiPointer<Actor> actor = actors[i];
                if (actor && actor != wearerActor) {
                    CloakEffectCallbackFunctor callback(nullptr, spell->GetCostliestEffectItem(MagicSystem::Delivery::kTotal, false));
                    for (std::uint32_t j = 0; j < spell->effects.size; ++j) {
                        callback.pCurr = spell->effects[j];
                        MagicTarget::AddTargetData data(wearerActor, spell, spell->effects[j], source);
                        data.fMagnitude = GetMagnitude();
                        data.pCallback = &callback;
                        if (actor->AddTarget(data)) {
                            MagicItem::SkillUsageData usage(spell->effects[j]);
                            if (spell->GetSkillUsageData(usage)) {
                                wearerActor->UseSkill(usage.skill, usage.magnitude * a_secondsElapsed, spell, 0);
                            }
                        }
                    }
                }
            }
            uiNextTargetCheck = GetTickCount() + static_cast<std::uint32_t>(fCloakEffectUpdateInterval.data.f * kMillisecondsPerSecond);
        } else {
            // No time at all: the tick count that is compared with it has 32 bits.
            uiNextTargetCheck = 0xFFFFFFFF;
        }
    }
}
