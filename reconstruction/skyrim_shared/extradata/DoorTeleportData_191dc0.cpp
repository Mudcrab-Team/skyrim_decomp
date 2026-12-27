// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x191dc0 DoorTeleportData::ResolveLink
// CI hash: 0x191dc0 ?ResolveLink@DoorTeleportData@@QEAA_NPEAVTESForm@@@Z
// Labels: in the header of the same name.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "DoorTeleportData_191dc0.h"

#include <cfloat>

// 0x191dc0
// Turns the form ID read from a file into the handle of the door it names; false when that is no door.
bool DoorTeleportData::ResolveLink(TESForm* a_mod)
{
    std::uint32_t formID = linkedDoor.value;
    linkedDoor.value = g_emptyHandle219e55c;
    TESForm::AddCompileIndex(formID, a_mod->GetFile(-1));
    TESObjectREFR* const door = dynamic_cast<TESObjectREFR*>(TESForm::LookupByID(formID));
    if (!door || !door->objectReference || door->objectReference->formType != FormType::Door) {
        return false;
    }
    // NOTE: original tests for not-a-number after the finite tests, which already reject it.
    if (!_finite(position.x) || !_finite(position.y) || !_finite(position.z) ||
        // a part that is not a number is rejected a second time here
        _isnan(position.x) || _isnan(position.y) || _isnan(position.z)) {
        position = g_zeroPoint331c458;
    }
    // NOTE: original tests for not-a-number after the finite tests, which already reject it.
    if (!_finite(rotation.x) || !_finite(rotation.y) || !_finite(rotation.z) ||
        // a part that is not a number is rejected a second time here
        _isnan(rotation.x) || _isnan(rotation.y) || _isnan(rotation.z)) {
        rotation = g_zeroPoint331c458;
    }
    linkedDoor = door->CreateRefHandle();
    return true;
}
