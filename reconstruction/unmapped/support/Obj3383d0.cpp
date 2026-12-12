// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x340030 (unmapped/support/Obj340030): source copied, names replaced by placeholders.
// Adapted bodies: Obj3383d0::Function3383d0, treated as adapted: shaped like the actor-gated condition functions such as Script_IsEssentialConditionFunction in the sibling source cited below (CC0-1.0).
// Function3383d0: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:435
// SPDX-License-Identifier: CC0-1.0
// 0x3383d0 Obj3383d0::Function3383d0
#include "Obj3383d0.h"

// Evaluates an actor boolean condition and writes 1.0 to result when true, otherwise 0.0.
bool Obj3383d0::Function3383d0(Ref3383d0* ref, void*, void*, double* result)
{
    *result = 0.0;
    if (ref != nullptr) {
        Actor3383d0* actor = (ref->formType == 0x3e) ? static_cast<Actor3383d0*>(ref) : nullptr;
        if (actor != nullptr && actor->CheckState()) {
            *result = 1.0;
        }
    }
    return true;
}
