// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the handle lookup is the merged refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a1020 Character::GetFurnitureMarkerValue6a1020
// CI hash: 0x6a1020 ?GetFurnitureMarkerValue6a1020@Character@@QEAAIXZ
// Adapted bodies: none.
#include "Character_6a1020.h"

// Asks the furniture the character is using about the marker the character is at. Returns zero when
// there is no process, no furniture or no such marker.
std::uint32_t Character::GetFurnitureMarkerValue6a1020()
{
    std::uint32_t   value = 0;
    ObjectRefHandle usedHandle;
    if (currentProcess && currentProcess->GetFurniture725300(usedHandle).handle != 0) {
        ObjectRefHandle        lookupHandle;
        const TESObjectREFRPtr furniture(currentProcess->GetFurniture725300(lookupHandle));
        if (furniture) {
            TESBoundObject* const object = furniture->objectReference;
            if (object) {
                const std::uint32_t    index = currentProcess->GetMarkerIndex7252c0();
                FurnitureMarker* const marker =
                    BSFadeNode::GetFurnitureMarkerAt(static_cast<BSFadeNode*>(furniture->Get3D2()), index);
                if (marker) {
                    value = object->Function26f100(marker, currentProcess->GetMarkerIndex7252c0());
                }
            }
        }
    }
    return value;
}
