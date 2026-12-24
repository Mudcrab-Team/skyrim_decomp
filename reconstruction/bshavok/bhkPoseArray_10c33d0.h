// Source exposure: mixed (run-time type information; community headers; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkPoseArray: EXE_RTTI
// boneCount, bones, poseCount, unk24, poses: GUESS(low)
#pragma once

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/NiInterpolator.h"

// The saved poses of a ragdoll, with the names of the bones they apply to.
class bhkPoseArray : public NiObject
{
public:
    ~bhkPoseArray() override;  // 00

    std::uint32_t    boneCount;  // 10
    std::uint32_t    unk14;      // 14
    BSFixedString*   bones;      // 18
    std::uint32_t    poseCount;  // 20
    std::uint32_t    unk24;      // 24
    BSTArray<void*>** poses;     // 28
};
static_assert(sizeof(bhkPoseArray) == 0x30, "bhkPoseArray size");
