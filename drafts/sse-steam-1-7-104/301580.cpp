// Near miss: 61.64% | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x301580 TESObjectREFR::GetLockData
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer::~NiPointer resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "include/301580/TESObjectREFR_301580.h"

BSExtraData* TESObjectREFR::GetLockData()
{
    BSExtraData* extra = extraList.GetByType(kLock);
    if (!extra) {
        DoorTeleportData3015* teleport = extraList.GetTeleportData();
        if (teleport) {
            ObjectRefHandle handle;
            handle.native = teleport->linkedDoor;
            NiPointer<TESObjectREFR> linked = handle.get();
            if (linked.ptr) {
                extra = linked.ptr->extraList.GetByType(kLock);
            }
        }
    }
    return extra;
}
