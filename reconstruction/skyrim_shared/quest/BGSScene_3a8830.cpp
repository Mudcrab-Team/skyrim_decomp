// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the sources named in the header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_e_f4.cpp:206
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403fcc20.cpp:170 resembles BSTArray::ForEach (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSScene::RestartActiveActionForAlias and RestartActionFunctor from the cited sibling (CC0-1.0); AddorRemoveSceneOnActors from the merged skyrim_shared/quest/BGSScene_3a8320.cpp; BSTArray::ForEach from the merged bscore/BSTArray_3ac6e0.h, which has it from the same sibling
// AddorRemoveSceneOnActors: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RestartActionFunctor, visitor, actorID, ref, restart, scene, phase, aliasID, a_action, a_add, a_functor, result, it, last: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a8830 BGSScene::RestartActiveActionForAlias
#include "BGSScene_3a8830.h"

// Hands every element to a functor until that asks to stop.
template <class T, class Allocator>
template <class Functor>
inline BSContainer::ForEachResult BSTArray<T, Allocator>::ForEach(const Functor& a_functor) const
{
    BSContainer::ForEachResult result = BSContainer::Continue;
    for (BSTArrayIterator<T> it = begin(), last = end(); it != last; ++it) {
        result = a_functor(*it);
        if (result != BSContainer::Continue) {
            break;
        }
    }
    return result;
}

// Restarts an action of one alias when it runs or belongs to the phase the scene is in.
struct RestartActionFunctor
{
    BSContainer::ForEachResult operator()(BGSSceneAction* a_action) const
    {
        if (a_action && (a_action->bActive || a_action->GetInPhaseRange(phase)) && aliasID == a_action->GetActorID()) {
            a_action->RestartAction(scene);
            a_action->bActionComplete = false;
        }
        return BSContainer::Continue;
    }

    BGSScene*     scene;    // 00
    std::uint32_t phase;    // 08
    std::uint32_t aliasID;  // 0C
};

// Tells every actor of a scene that it begins or ends.
static inline void AddorRemoveSceneOnActors(BGSScene* a_scene, bool a_add)
{
    SceneActorVisitor visitor;
    visitor.flag = a_add;
    visitor.scene = a_scene;
    for (const std::uint32_t actorID : a_scene->actors) {
        if (visitor.Visit(actorID) != BSContainer::Continue) {
            break;
        }
    }
}

// Starts over what the actor of an alias does in the scene, when the alias is filled.
void BGSScene::RestartActiveActionForAlias(std::uint32_t a_aliasID)
{
    const ObjectRefHandlePtr ref(parentQuest->CreateRefHandleByAliasID(a_aliasID));
    if (ref) {
        AddorRemoveSceneOnActors(this, true);
        const RestartActionFunctor restart{ this, currentPhaseIndex, a_aliasID };
        actions.ForEach(restart);
        unkB1 = false;
    }
}
