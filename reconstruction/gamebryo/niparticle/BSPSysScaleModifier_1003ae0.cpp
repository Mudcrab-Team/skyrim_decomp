// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1003ae0 BSPSysScaleModifier::BSPSysScaleModifier
// Adapted bodies: none
#include "BSPSysScaleModifier_1003ae0.h"

#include <intrin.h>

BSPSysScaleModifier::BSPSysScaleModifier(void* a_unused, NiAVObject* a_object) :
    NiPSysModifier(BSFixedString(), 3000)
{
    object = a_object;
    if (a_object)
        _InterlockedIncrement(&a_object->refCount);  // atomically takes a reference on the object
}
