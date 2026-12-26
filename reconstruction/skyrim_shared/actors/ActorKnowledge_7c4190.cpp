// Source exposure: mixed (image RTTI; CrashLogger PDB names; sibling body from the Fallout 4 decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation's sibling body (momusdigital/f4_decomp@ac7151ed) and from the merged unit skyrim_shared/actors/ActorKnowledge_7c42d0.h; types, offsets and callees from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7c4190 ActorKnowledge::LoadGame
// CI hash: 0x7c4190 ?LoadGame@ActorKnowledge@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Fast floating point: the queued time is compared without the unordered test that strict floating point adds (cookbook rule 48).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_d_o2.cpp:385
// Adapted bodies: ActorKnowledge::LoadGame from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_d_o2.cpp (CC0-1.0)
#include "ActorKnowledge_7c4190.h"

// Reads the record from a save and queues it again when it was waiting for a detection check.
void ActorKnowledge::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    Function442b40(a_buffer, &owner);
    Function442b40(a_buffer, &target);
    a_buffer->LoadValue(flags);
    detectionQueuedTimeStamp.LoadGame(a_buffer);

    bool hasState = false;
    a_buffer->LoadValue(hasState);
    if (hasState) {
        detectionState.Assign(new DetectionState());
        detectionState.pointee->LoadFromSaveGame_14071B010(a_buffer);
    }

    if (g_unsetTime17f4248 != detectionQueuedTimeStamp.timeStamp) {
        g_detectionQueue3250828->Function7c5ee0(this);
    }
}
