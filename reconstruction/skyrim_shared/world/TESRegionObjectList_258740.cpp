// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged deleting destructor of the same class, 0x259000 (reconstruction/unmapped/support/TESRegionObjectList_259000.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x258740 TESRegionObjectList::~TESRegionObjectList
// CI hash: 0x258740 ??1TESRegionObjectList@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x259000 (reconstruction/unmapped/support/TESRegionObjectList_259000.cpp)
#include "TESRegionObjectList_258740.h"

// Takes every object off the list, deleting it when the list owns its objects.
TESRegionObjectList::~TESRegionObjectList()
{
    while (RegionObjectItem* current = head.item) {
        head.RemoveHead(nullptr, nullptr);
        if (ownsItems) {
            delete current;
        }
    }
    count = 0;
}
