// Source exposure: mixed (community headers; CrashLogger PDB names through a merged unit; the run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LightEffect::AttachBestLightVisitor: EXE_RTTI
// ActiveEffect, MagicTarget, ForEachActiveEffectVisitor, Accept, VisitEffects, ForEachResult, a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LightEffect, sub_14054B8A0 and the types its body uses: from unmapped/support/LightEffect_5c9650.h, labelled there
// LightEffect5c9810, LightEffect5c9810::Function5c9810, AttachLight, target, best, a_target: GUESS(low)
#pragma once

#include "../../unmapped/support/LightEffect_5c9650.h"

#include <cstdint>

namespace BSContainer
{
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

class ActiveEffect;

class MagicTarget
{
public:
    class ForEachActiveEffectVisitor
    {
    public:
        // Destroys the visitor.
        virtual ~ForEachActiveEffectVisitor() {}  // 00

        virtual BSContainer::ForEachResult Accept(ActiveEffect* a_effect) = 0;  // 01
    };

    void VisitEffects(ForEachActiveEffectVisitor& a_visitor);  // callee at 0x5d2ed0
};

// The light effects of a target, seen from outside one effect.
class LightEffect5c9810 : public LightEffect
{
public:
    // Finds the effect whose light the target should carry.
    class AttachBestLightVisitor : public MagicTarget::ForEachActiveEffectVisitor
    {
    public:
        // Starts with no effect chosen.
        explicit AttachBestLightVisitor(MagicTarget* a_target) : target(a_target), best(nullptr) {}

        BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;  // 01

        MagicTarget*       target;  // 08
        LightEffect5c9810* best;    // 10
    };

    static void Function5c9810(MagicTarget* a_target);  // compared: 0x5c9810

    // Puts this effect's light on its target; the same steps as the merged sub_14054B8A0 at 0x5c9650, repeated here in place.
    void AttachLight()
    {
        Actor_5c9650* const actor = target50 != nullptr ? target50->GetOwnerActor() : nullptr;
        if (lightRef90 != nullptr || actor == nullptr || GetLight_2e76f0(actor) != nullptr) {
            return;
        }
        if (g_activeLights_3211450 > g_maxLights_20ab150) {
            return;
        }
        LightForm_5c9650* const light = GetBaseObject_5bb090(this)->light70;
        if (light == nullptr || light->formType1A != 0x1F) {
            return;
        }
        void* const node = Function5c9cb0(this, actor->vtbl->getNode(actor));
        if (node == nullptr) {
            return;
        }
        AssignRef_5c9ab0(&lightRef90, GenDynamic_274390(light, actor, node, true, true, false));
        SetLight_2e7700(actor, lightRef90);
        ++g_activeLights_3211450;
    }
};
