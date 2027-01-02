// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the sibling body cited below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_b_f4_mbsscraparray-bstarray.cpp:238
// manager, transformSource, eventSource, previousGraph, footIkFunctor, graphFunctor: GUESS(low)
// 0x75e770 PlayerCharacter::SwitchBehaviorGraph
// Adapted bodies: PlayerCharacter::SwitchBehaviorGraph, from momusdigital/f4_decomp@ac7151ed (CC0-1.0). Changes: this build carries the pose over and leaves the foot placement to the third-person graph.
#include "PlayerCharacter_75e770.h"

// Changes between the first-person and the third-person animation graph.
void PlayerCharacter::SwitchBehaviorGraph()
{
    BSTSmartPointer<BSAnimationGraphManager> manager;
    if (GetAnimationGraphManager(manager) && manager->graphs._size == 2) {
        BSTEventSource<BSTransformDeltaEvent>* transformSource = nullptr;
        if (GetActiveGraphEventSource(transformSource)) {
            transformSource->RemoveEventSink(this);
        }
        BSTEventSource<BSAnimationGraphEvent>* eventSource = nullptr;
        if (GetActiveGraphEventSource(eventSource)) {
            eventSource->RemoveEventSink(g_actorMediator3230a38);
        }

        BSTSmartPointer<BShkbAnimationGraph> previousGraph;
        manager->CarryOverActiveGraph(previousGraph);
        manager->SetActiveGraph((manager->activeGraph - 1) & 1);

        SetFootIkDisabledFunctor                             footIkFunctor(manager->activeGraph == 1);
        const VisithkbGraphFunctor<SetFootIkDisabledFunctor> graphFunctor(footIkFunctor);
        VisitGraphs765350(manager.get(), graphFunctor);

        if (GetActiveGraphEventSource(transformSource)) {
            transformSource->AddEventSink(this);
        }
        if (GetActiveGraphEventSource(eventSource)) {
            eventSource->AddEventSink(g_actorMediator3230a38);
        }
        manager->CarryOverActiveGraph(previousGraph);
    }
}
