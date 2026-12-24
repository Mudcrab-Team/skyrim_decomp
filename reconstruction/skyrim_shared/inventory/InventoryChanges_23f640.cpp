// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x23f640 InventoryChanges_23f640::SendContainerChangedEvent
// CI hash: 0x23f640 ?SendContainerChangedEvent@InventoryChanges_23f640@@QEAAXPEAVExtraDataList_23f640@@PEAVTESObjectREFR_23f640@@PEAVTESForm_23f640@@H@Z
// Adapted bodies: none.
#include "InventoryChanges_23f640.h"

// Sends one container event to its script event source.
inline void NotifyContainerChanged23f640(std::uint32_t a_oldContainer, std::uint32_t a_newContainer, std::uint32_t a_baseObj, std::int32_t a_itemCount, std::uint32_t a_reference, std::uint16_t a_uniqueID)
{
    ScriptEventSourceHolder* holder = GetScriptEventSourceHolder();
    const TESContainerChangedEvent event = { a_oldContainer, a_newContainer, a_baseObj, a_itemCount, a_reference, a_uniqueID };
    SendEvent_2413e0(*holder, event);
}

// Tells the listeners that items came into this inventory, with the unique ID and the reference from the extra data.
void InventoryChanges_23f640::SendContainerChangedEvent(ExtraDataList_23f640* a_extraList, TESObjectREFR_23f640* a_oldContainer, TESForm_23f640* a_baseObj, std::int32_t a_count)
{
    const std::uint32_t oldContainerID = a_oldContainer ? a_oldContainer->formID : 0;
    const std::uint32_t baseID = a_baseObj ? a_baseObj->formID : 0;
    std::uint32_t referenceID = 0;
    std::uint16_t uniqueID = 0;
    if (a_extraList) {
        std::uint32_t uniqueBaseID = 0;
        a_extraList->GetUniqueIDs(&uniqueID, &uniqueBaseID);
        ObjectRefHandle23f640 handle;
        RefPtr17ed00 reference(a_extraList->GetReferenceHandle(handle));
        if (reference) {
            referenceID = reference->formID;
        }
    }

    NotifyContainerChanged23f640(oldContainerID, owner->formID, baseID, a_count, referenceID, uniqueID);
}
