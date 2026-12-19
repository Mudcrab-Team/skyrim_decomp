// Near miss: 97.0% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x300560 TESObjectREFR::Function300560
// Adapted bodies: none
#include "include/300560/TESObjectREFR_300560.h"

// Guess: the form this reference's extra data names; a door without one falls back to the door it links
// to, and then to the cell it is in.
TESForm* TESObjectREFR::Function300560() const
{
    TESForm* form = extraList.Function1645d0();
    if (!form) {
        DoorTeleportData* teleport = extraList.GetTeleportData();
        ObjectRefHandle   none = gNullHandle;
        RefPointer300560  door(none);
        GetLinkedDoor(teleport, door);
        if (door) {
            form = door->extraList.Function1645d0();
        }
    }
    if (!form && parentCell) {
        return parentCell->Function2be5d0();
    }
    return form;
}
