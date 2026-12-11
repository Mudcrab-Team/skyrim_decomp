// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the group layout and array helpers follow the accepted ActorKnowledge unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c42d0 ActorKnowledge::AddListener
// CI hash: 0x7c42d0 ?AddListener@ActorKnowledge@@QEAAXPEAVDetectionListener@@@Z
// Adapted bodies: ActorKnowledge_7c4750.h (BSTArray and NiPointer helper declarations), this repository, MIT.
#include "ActorKnowledge_7c42d0.h"

// Appends the listener to the knowledge record's listener array.
void ActorKnowledge::AddListener(DetectionListener* a_listener)
{
    listeners.Append(a_listener);
}
