// Near miss: 93.0% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x301420 TESObjectREFR::GetLockLevel
// Adapted bodies: none
#include "include/301420/TESObjectREFR_301420.h"

// The level of the reference's own lock, or for a door without one, of the lock of the door it links to.
std::int32_t TESObjectREFR::GetLockLevel()
{
    REFR_LOCK* lock = extraList.GetLockData();
    if (!lock) {
        DoorTeleportData* teleport = extraList.GetTeleportData();
        ObjectRefHandle   none = gNullHandle;
        RefPointer301420  linked(none);
        GetLinkedDoor(teleport, linked);
        if (TESObjectREFR* door = linked.get()) {
            lock = door->extraList.GetLockData();
        }
    }
    return lock ? lock->GetLevel(this) : 0;
}
