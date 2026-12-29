// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited sibling body; layouts, offsets, slots and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c41b0 CloakEffect::FindTargets
// Adapted bodies: CloakEffect::FindTargets from the cited sibling (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_7_f4.cpp:383
// CloakEffect::FindTargets: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CloakEffectCallbackFunctor: EXE_RTTI
// CloakEffectCallbackFunctor::pEffect, CloakEffectCallbackFunctor::pCostliestEffect, AsSpell, a_form, item, a_costliestEffect, a_effect, a_elapsedSeconds, cloakSpell, wearer, wearerActor, usage: GUESS(low)
// actorsInRange, processLists, actor, callback, data, i, j: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the first is ActorsInRange there
// Every other name comes from the header and is labelled there.
// kActorsInRangeReserve, kMillisecondsPerSecond, kNever: GUESS(low)
#include "CloakEffect_5c41b0.h"

namespace
{
    // How many actors the list has room for from the start.
    constexpr std::uint32_t kActorsInRangeReserve = 32;
    constexpr float         kMillisecondsPerSecond = 1000.0f;
    // The time of the next check for a cloak that is done with checking.
    constexpr std::uint32_t kNever = 0xFFFFFFFF;

    // Told about every effect that the spell of a cloak puts on an actor. Knows which effect that is and which of the spell costs the most.
    class CloakEffectCallbackFunctor : public MagicTarget::IPostCreationModification
    {
    public:
        explicit CloakEffectCallbackFunctor(Effect* a_costliestEffect) : pEffect(nullptr), pCostliestEffect(a_costliestEffect) {}

        void Function5cfcc0(ActiveEffect* a_effect) override;  // 01, body at 0x5c46e0

        Effect* pEffect;           // 08
        Effect* pCostliestEffect;  // 10
    };

    // A form as a spell, or nothing when it is something else.
    inline MagicItem* AsSpell(TESForm* a_form)
    {
        MagicItem* item = static_cast<MagicItem*>(a_form);
        if (!item || item->formType != FormType::Spell) {
            item = nullptr;
        }
        return item;
    }
}

// Casts the spell of the cloak on every actor near its wearer, trains the wearer's skill with each effect that takes hold,
// and sets the time of the next check. A cloak without a spell or with a dead wearer does not check again.
// The magnitude of the cloak is both its reach in feet and the magnitude of the effects.
void CloakEffect::FindTargets(float a_elapsedSeconds)
{
    if (a_elapsedSeconds > 0.0f) {
        MagicItem* const cloakSpell = AsSpell(GetBaseObject() ? GetBaseObject()->data.associatedForm : nullptr);
        TESObjectREFR* const wearer = target ? target->GetTargetStatsObject() : nullptr;
        if (wearer && !wearer->IsDead(true) && cloakSpell) {
            Actor* const wearerActor = wearer->AsActor();
            BSScrapArray<NiPointer<Actor>> actorsInRange(kActorsInRangeReserve);
            ProcessLists* const processLists = g_processLists219e570;
            Function787b80(processLists, wearer, GetMagnitude() * g_unitsPerFoot18f6758, &actorsInRange, false);
            for (std::uint32_t i = 0; i < actorsInRange.QSize(); ++i) {
                const NiPointer<Actor> actor(actorsInRange[i]);
                if (actor && actor.get() != wearerActor) {
                    CloakEffectCallbackFunctor callback(cloakSpell->GetCostliestEffectItem(MagicSystem::Delivery::kTotal, false));
                    for (std::uint32_t j = 0; j < cloakSpell->effects.size; ++j) {
                        callback.pEffect = cloakSpell->effects.data[j];
                        MagicTarget::AddTargetData data(wearerActor, MagicSystem::CastingSource::kInstant, cloakSpell,
                            cloakSpell->effects.data[j], source, 1.0f, g_zeroPoint331c458, nullptr);
                        data.fMagnitude = GetMagnitude();
                        data.pCallback = &callback;
                        if (actor->AddTarget(data)) {
                            MagicItem::SkillUsageData usage;
                            usage.effect = cloakSpell->effects.data[j];
                            usage.skill = ActorValue::kNone;
                            usage.magnitude = 0.0f;
                            usage.custom = false;
                            if (cloakSpell->GetSkillUsageData(usage)) {
                                wearerActor->UseSkill(usage.skill, usage.magnitude * a_elapsedSeconds, cloakSpell, 0);
                            }
                        }
                    }
                }
            }
            nextTargetCheck = GetTickCount() + static_cast<std::uint32_t>(fCloakEffectUpdateInterval.data.f * kMillisecondsPerSecond);
        } else {
            nextTargetCheck = kNever;
        }
    }
}
