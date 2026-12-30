// Source exposure: mixed (community headers; the pinned image listing; the included skyrim_shared/actors/Actor_6b1ab0.h and unmapped/support/FixedStrings_153a00.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x6b13d0 Actor::Function6b13d0
// CI hash: 0x6b13d0 ?Function6b13d0@Actor@@QEAA_NXZ
#include "Actor_6b13d0.h"

// Reads one of the graph's boolean variables into a_out.
static inline void ReadGraphBool(const BSTSmartPointer<BShkbAnimationGraph>& a_graph, const BSFixedString& a_name, bool& a_out)
{
    a_graph->GetGraphVariableBool(a_name, a_out);
}

// Says whether the actor neither sits nor sleeps and none of the three variables that hold back its movement is set on
// the current animation graph.
bool Actor::Function6b13d0()
{
    bool result = g_animationQueryEnabled6b13d0 && actorState1.sitSleepState == SIT_SLEEP_STATE::kNormal;

    BSTSmartPointer<BSAnimationGraphManager> manager;
    // NOTE: original quirk (R36): this pointer is made and released but never set or read. The merged
    // gamebryo/nianimation/BSAnimationGraphManager_bc0680.cpp and skyrim_shared/actors/Actor_6b1ab0.cpp have the same
    // leftover.
    BSTSmartPointer<BShkbAnimationGraph> graph;
    if (result && GetAnimationGraphManagerImpl(manager)) {
        bool                           found = false;
        BSAnimationGraphManager* const target = manager.get();
        {
            AutoMemContext  context(IAnimationGraphManagerHolder::kMemoryContext3A);
            BSSpinLockGuard lock(target->updateLock);
            if (target->activeGraph < target->graphs.size()) {
                const BSTSmartPointer<BShkbAnimationGraph>& active = target->graphs[target->activeGraph];
                ReadGraphBool(active, FixedStrings::GetSingleton()->bIsSynced, found);
                if (!found) {
                    ReadGraphBool(active, FixedStrings::GetSingleton()->bSpeedSynced, found);
                    if (!found) {
                        ReadGraphBool(active, FixedStrings::GetSingleton()->bDisableInterp, found);
                    }
                }
            }
        }
        result = !found;
    }
    return result;
}
