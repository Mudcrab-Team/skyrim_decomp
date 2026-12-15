// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f5370 FirstPersonState::FirstPersonSkeleton_140847CA0
// Adapted bodies: none
#include "FirstPersonState_8f5370.h"

// Looks the two first-person nodes up by name on the given object, caches them and
// stamps the constant block into the first one.
void FirstPersonState::FirstPersonSkeleton_140847CA0(NiAVObject* a_object)
{
    StringTable1544f0* names = Function1544f0();
    firstPersonObj           = a_object->GetObjectByName(names->name1E0);
    names                    = Function1544f0();
    NiAVObject* control      = a_object->GetObjectByName(names->name290);
    secondPersonObj          = control ? control->AsNode() : nullptr;
    if (firstPersonObj) {
        firstPersonObj->unk48 = g_copy36_8f5370;
    }
}
