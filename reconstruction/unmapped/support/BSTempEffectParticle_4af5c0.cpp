// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/forms/BGSArtObjectCloneTask_25d480.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4af5c0 BSTempEffectParticle_4af5c0::CheckAttachParticleObject
// CI hash: 0x4af5c0 ?CheckAttachParticleObject@BSTempEffectParticle_4af5c0@@QEAA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_5_o2.cpp:13
// Adapted bodies: BSTempEffectParticle_4af5c0::CheckAttachParticleObject, from src/f4staging/f4blk_140730000_5_o2.cpp (0x140735040) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSTempEffectParticle_4af5c0.h"

// Returns true when there is no clone task; queues a task not yet queued once its entry is loaded (false); when a queued task is done, takes over its clone, calls Init, clears unk40, drops the task and the parent node (true); else false.
bool BSTempEffectParticle_4af5c0::CheckAttachParticleObject()
{
    bool bResult = false;
    if (spCloneTask.ptr) {
        if (spCloneTask.ptr->iQueued == 0) {
            if (spCloneTask.ptr->pEntry && spCloneTask.ptr->pEntry->IsLoaded()) {
                spCloneTask.ptr->iQueued = 1;
                g_cloneOwner->manager->Function1951d0(reinterpret_cast<BGSArtObjectCloneTask*>(spCloneTask.ptr));
            }
        } else if (spCloneTask.ptr->state == CloneTask_4af5c0::STATE_DONE) {
            spParticleObject = spCloneTask.ptr->spClone;
            Init();
            unk40 = nullptr;
            spCloneTask.reset();
            spParentNode.reset();
            bResult = true;
        }
    } else {
        bResult = true;
    }
    return bResult;
}
