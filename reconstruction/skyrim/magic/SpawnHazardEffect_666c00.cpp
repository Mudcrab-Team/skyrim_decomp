// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x666c00 SpawnHazardEffect::Finish
// CI hash: 0x666c00 ?Finish@SpawnHazardEffect@@QEAAXXZ
#include "SpawnHazardEffect_666c00.h"

// Ends the spawned hazard with the effect when the effect stops before its duration is over.
void SpawnHazardEffect::Finish()
{
    if (elapsedSeconds >= duration) {
        return;
    }
    const HazardHandlePtr spawned(hazard);
    if (spawned && !spawned->IsDeleted()) {
        spawned->sub_140740AC0();
    }
}
