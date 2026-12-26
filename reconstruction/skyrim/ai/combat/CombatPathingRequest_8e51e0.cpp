// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x8e51e0 CombatPathingRequest::LoadGame
// CI hash: 0x8e51e0 ?LoadGame@CombatPathingRequest@@QEAAXPEAVBGSLoadGameBuffer@@@Z
#include "CombatPathingRequest_8e51e0.h"

// Restores the request from a save: the base part, an actor, two plain values and the path. The last object is read to pass over it.
void CombatPathingRequest::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    PathingLoader8e51e0 loader(a_buffer);
    Function4e3390(&loader);
    unk100 = a_buffer->LoadActor();
    a_buffer->LoadValue(unk104);
    a_buffer->LoadValue(unk108);
    loader.LoadObject(&unk110);
    SharedObjectPtr8e51e0 skipped;
    skipped = Function855090(a_buffer);
}
