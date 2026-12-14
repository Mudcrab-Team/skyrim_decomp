// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x476a00 BGSProcedureLock::InitActorLocation
// Adapted bodies: none
#include "BGSProcedureLock_476a00.h"

void BGSProcedureLock::InitActorLocation(InitActorLocationSource* a_source, InitActorLocationTarget* a_target)
{
    InitActorLocationMiddle* middle = a_source->inner;
    if (!middle->object || !middle->object->Slot18()) {
        Slot09(a_source);
    }
    if (middle->object && middle->object->Slot18()) {
        ResolveActorLocation(a_target, middle->object);
        a_target->flag = 1;
    }
}
