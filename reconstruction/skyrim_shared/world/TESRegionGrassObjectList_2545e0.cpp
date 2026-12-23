// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; sibling source, momusdigital/fnv_decomp and momusdigital/f3_decomp, through the merged header).
// Code origin: written from the pinned image listing, after the merged deleting destructor of the same class, 0x254f10 (reconstruction/unmapped/support/TESRegionGrassObjectList_254f10.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2545e0 TESRegionGrassObjectList::~TESRegionGrassObjectList
// CI hash: 0x2545e0 ??1TESRegionGrassObjectList@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x254f10 (reconstruction/unmapped/support/TESRegionGrassObjectList_254f10.cpp)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
#include "TESRegionGrassObjectList_2545e0.h"

// Takes every grass object off the list, deleting it when the list owns its objects.
TESRegionGrassObjectList::~TESRegionGrassObjectList()
{
    while (objects.item != nullptr) {
        TESRegionObjectBase* const obj = objects.PopFront(nullptr, nullptr);
        if (ownsObjects) {
            delete obj;
        }
    }
    count = 0u;
}
