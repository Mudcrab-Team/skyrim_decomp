// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x45f510 BGSProcedureActivateExecState::SaveGame
// CI hash: 0x45f510 ?SaveGame@BGSProcedureActivateExecState@@UEAAXPEAVBGSSaveGameBuffer@@PEAX@Z
#include "BGSProcedureActivateExecState_45f510.h"

// Writes the item's id in the package data, the object, the location when there is one, the counters and the path object.
void BGSProcedureActivateExecState::SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context)
{
    const bool hasLocation = location != nullptr;
    std::uint8_t itemUID = 0xFF;
    if (a_context) {
        // The caller hands the package data on without its type.
        const TESCustomPackageData* const packageData = static_cast<const TESCustomPackageData*>(a_context);
        const BGSPackageDataList& dataList = packageData->data;
        itemUID = dataList.GetUIDForData(activateItem);
    }
    a_buffer->SaveValue(itemUID);
    a_buffer->SaveForm(activateObject, 0);
    a_buffer->SaveValue(hasLocation);
    if (hasLocation) {
        SaveText_639b90(a_buffer, location->GetTypeName(), 0);
        location->SaveGame(a_buffer);
    }
    a_buffer->SaveValue(numToActivate);
    a_buffer->SaveValue(unk2C);
    a_buffer->SaveValue(unk30);
    a_buffer->SaveValue(unk31);
    PathingStreamSaveGame       stream(a_buffer);
    BSTSmartPointer<PathObject> object(pathObject);
    BSPathingStreamWrite&       out = stream;  // guess: the object is written through the generic stream interface
    out.WriteObject(object);
}
