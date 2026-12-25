// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x6a6cb0 (skyrim_shared/actors/Character_6a6cb0.cpp).
// Adapted bodies: adapted from this project's reconstruction of 0x6a6cb0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6b13d0 Owner6b13d0::Function6b13d0
// CI hash: 0x6b13d0 ?Function6b13d0@Owner6b13d0@@QEAA_NXZ
#include "Owner6b13d0.h"

// Returns the shared strings that name the graph variables.
static inline const AnimationStrings6b13d0* Strings6b13d0()
{
    return reinterpret_cast<const AnimationStrings6b13d0*>(Owner1544f0::Function1544f0());
}

// Says whether none of the three graph variables is set on the current animation graph.
bool Owner6b13d0::Function6b13d0()
{
    bool result = g_animationQueryEnabled6b13d0 && !(flags & 0x3C000);
    NiPointer<Object6a6cb0> object;
    // NOTE: original declares a second smart pointer that is never assigned; it is still released when the function ends.
    NiPointer<NiRefObject> current;
    if (result && holder38.Unk_02(object)) {
        bool found = false;
        Object6a6cb0* target = object._ptr;
        {
            AutoMemContext context(0x3A);
            event_source_send::BSAutoLock<BSSpinLock> lock(target->lock);
            if (target->index < target->count) {
                BShkbAnimationGraph* const& graph =
                    reinterpret_cast<BShkbAnimationGraph* const&>(target->GetEntries()[target->index].value);
                graph->GetGraphVariableBool(Strings6b13d0()->firstName, found);
                if (!found) {
                    graph->GetGraphVariableBool(Strings6b13d0()->secondName, found);
                    if (!found) {
                        graph->GetGraphVariableBool(Strings6b13d0()->thirdName, found);
                    }
                }
            }
        }
        result = !found;
    }
    return result;
}
