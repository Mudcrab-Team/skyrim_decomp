// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4e1b70 PathingDoor::Func16_14047DCA0
// Adapted bodies: none
#include "PathingDoor_4e1b70.h"

bool PathingDoor::Func16_14047DCA0(DoorObj** a_objPtr)
{
    DoorObj* obj = *a_objPtr;
    if (!obj) {
        return false;
    }

    LocalValue local;
    InitLocalAtCe2240(&local, g_data18dd5c0, 0);
    const std::int32_t expected = static_cast<std::int32_t>(local.value);
    if (obj->Slot01() != expected) {
        return false;
    }

    return field10 == (*a_objPtr)->field10;
}
