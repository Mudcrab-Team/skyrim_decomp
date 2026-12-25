// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shared header skyrim_shared/refs/BSPointerHandleLookup.h.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x815060 Function815060
#include "FreeFunction_815060.h"

// Tests the state and, when flagged, applies the referenced actor's value to it.
bool Function815060(Owner815060* a_self, Param815060* a_param)
{
    bool result = true;
    if (!a_self->sub.Test(a_self->state, a_param)) {
        return false;
    }
    if (a_self->Applies()) {
        const BSPointerHandle<Actor815060>                                              handle = a_self->handle;
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor815060>> actor(handle);
        if (actor) {
            const float value = actor->IsUsingAlternate_815060() ? actor->GetAlternate_815060(0) : actor->GetDefault_815060();
            if (!a_self->sub.Apply(a_self->state, a_param, value)) {
                result = false;
            }
        }
    }
    return result;
}
