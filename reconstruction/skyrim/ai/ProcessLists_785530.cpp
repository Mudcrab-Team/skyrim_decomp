// Source exposure: mixed (community headers; sibling sources; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the sibling body cited below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: fo4-private@1b765c70 src/Game/AI/ProcessLists.cpp:1015
// effect, functor, guard: GUESS(low)
// 0x785530 ProcessLists::GetTempEffect
// Adapted bodies: ProcessLists::GetTempEffect, from fo4-private@1b765c70 (author permission). Changes: each list has a functor of its own; guards hold the locks.
#include "ProcessLists_785530.h"

// The effect with that number, from the effects of magic or else from those of the world; null when there is none.
BSTempEffect* ProcessLists::GetTempEffect(std::uint32_t a_effectID)
{
    BSTempEffect* effect;
    {
        FindTempEffectFunctor functor(a_effectID);
        BSSpinLockGuard       guard(magicEffectsLock);
        magicEffects.ForEach(functor);
        effect = functor.QResult();
    }
    if (!effect) {
        FindTempEffectFunctor functor(a_effectID);
        BSSpinLockGuard       guard(globalEffectsLock);
        globalTempEffects.ForEach(functor);
        effect = functor.QResult();
    }
    return effect;
}
