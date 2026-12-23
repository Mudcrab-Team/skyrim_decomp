// Source exposure: mixed (community declarations; CrashLogger PDB names through the merged header; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x300810 (reconstruction/skyrim_shared/refs/TESObjectREFR_300810.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3008e0 TESObjectREFR_3008e0::Function3008e0
// CI hash: 0x3008e0 ?Function3008e0@TESObjectREFR_3008e0@@QEAAXH@Z
// Adapted bodies: the compared body, from its twin 0x300810 (reconstruction/skyrim_shared/refs/TESObjectREFR_300810.cpp)
#include "TESObjectREFR_3008e0.h"

// Stores the value on this door and removes the one on the door at the other side of its teleport.
void TESObjectREFR_3008e0::Function3008e0(std::int32_t a_value)
{
    constexpr std::int32_t kNoValue = -1;

    static_cast<ExtraDataList_3008e0&>(extraList).Function15ffd0(a_value);
    AddChange(0x40);

    DoorTeleportData*     teleport = extraList.GetTeleportData();
    const ObjectRefHandle noHandle{g_nullRefHandle219e55c};
    RefPtr17ed00          linkedDoor(noHandle);
    teleport->Function304ae0(linkedDoor);

    TESObjectREFR* linked = linkedDoor.get();
    if (linked) {
        static_cast<ExtraDataList_3008e0&>(linked->extraList).Function15ffd0(kNoValue);
        linked->AddChange(0x40);
    }
}
