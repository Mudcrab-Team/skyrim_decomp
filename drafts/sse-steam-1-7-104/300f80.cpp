// Near miss: 100.0% | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x300f80 TESObjectREFR::AddTeleport
// Adapted bodies: none. The header's operator new is spelled as in the matched unit bscore/BSSimpleList_240b70.h.
#include "include/300f80/TESObjectREFR_300f80.h"

DoorTeleportData* TESObjectREFR::AddTeleport()
{
    DoorTeleportData* data = extraList.GetTeleportData();
    if (!data) {
        data = new DoorTeleportData();
        extraList.SetTeleportData(data);
        AddChange(kTeleportChangeFlag);
    }
    return data;
}
