// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 sibling names; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// original, self, baseID: GUESS(low); other names are labelled in the header
// 0x6afd40 Actor::UnequipItem
// Adapted bodies: none
#include "Actor_6afd40.h"

// Tells the script listeners that the actor takes the item off, then has the equip manager take it off.
void Actor::UnequipItem(std::uint64_t a_unk1, TESBoundObject* a_object, std::uint32_t a_count, ExtraDataList* a_extraList)
{
    std::uint16_t uniqueID = 0;
    FormID        originalRefr = 0;
    if (a_extraList) {
        std::uint32_t baseID = 0;
        a_extraList->GetUniqueIDs(&uniqueID, &baseID);
        const ObjectRefHandlePtr original(a_extraList->GetReferenceHandle());
        if (original) {
            originalRefr = original->formID;
        }
    }

    TESObjectREFR_Events::SendEquip(ObjectRefHandlePtr(CreateRefHandle()), uniqueID, a_object->formID, originalRefr, false);

    g_equipMgr31a42f8->UnequipObject(this, a_object, a_extraList, a_count, nullptr, false, false, false, false, nullptr);
}
