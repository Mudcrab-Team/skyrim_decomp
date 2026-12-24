// Source exposure: mixed (community headers; sibling decompilation code, names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10c33d0 bhkPoseArray::`scalar deleting destructor'
// CI hash: 0x10c33d0 ??_GbhkPoseArray@@UEAAPEAXI@Z
// kRagdollMemoryContext, FreeArray, a_memory, context, i, list: GUESS(low)
// Adapted bodies: none
#include "bhkPoseArray_10c33d0.h"

#include "bscore/AutoMemContext.h"

// The allocation context the ragdoll classes switch to.
const std::uint32_t kRagdollMemoryContext = 0x36;

// Gives back an array of plain elements.
inline void FreeArray(void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

// Deletes the bone names and the poses.
bhkPoseArray::~bhkPoseArray()
{
    AutoMemContext context(kRagdollMemoryContext);
    if (bones) {
        delete[] bones;
    }
    if (poses) {
        for (std::uint32_t i = 0; i < poseCount; ++i) {
            delete poses[i];
        }
        BSTArray<void*>**& list = poses;
        FreeArray(list);
    }
}
