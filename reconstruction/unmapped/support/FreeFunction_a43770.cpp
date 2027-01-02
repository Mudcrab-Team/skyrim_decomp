// Source exposure: mixed (the pinned image listing; community declarations and sibling names through the included headers; DelayFunctor layout after skyrim/papyrus/DelayFunctor_a48340.h).
// Code origin: original reconstruction from the pinned image listing; Variable return and error logging follow skyrim/papyrus/ResetFunctor_a44130.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa43770 Functor_a43770::Functiona43770
// Adapted bodies: none in this file; inline helpers in FreeFunction_a43770.h list their sources.
#include "FreeFunction_a43770.h"

// Adds or removes a reference's animation ragdoll graphs from its cell's physics world.
Variable_a43770 Functor_a43770::Functiona43770()
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_a43770>> object(target);
    if (object) {
        Cell_a43770* const cell = object->parentCell;
        void* const        world = cell ? cell->GetbhkWorld() : nullptr;
        if (addToWorld && world) {
            SetPhysicsWorldFunctor_a43770 setWorldFunctor{ world, false };
            AddToWorldFunctor_a43770      addFunctor{ false };
            object->ForEachAnimationGraph(setWorldFunctor);
            object->ForEachAnimationGraph(addFunctor);
        } else {
            RemoveFromWorldFunctor_a43770 removeFunctor{ false };
            object->ForEachAnimationGraph(removeFunctor);
        }
    } else {
        vm->TraceStack(kText19aae20, stackID, 2);
    }
    return GetNoneVariable_9f1e30();
}
