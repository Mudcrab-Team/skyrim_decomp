// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x300740 TESObjectREFR::Function300740
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_300740.h"

void TESObjectREFR::Function300740(TESForm* a_owner)
{
    extraList.SetOwner(a_owner);
    AddChange(kChangeOwnership);

    // a door passes the change on to the door it links to, which loses its owner
    DoorTeleportData*        teleport = extraList.GetTeleportData();
    ObjectRefHandle          none = gNullHandle;
    RefPointer300740         linked(none);
    GetLinkedDoor(teleport, linked);
    if (TESObjectREFR* door = linked.get()) {
        door->extraList.SetOwner(nullptr);
        door->AddChange(kChangeOwnership);
    }
}
