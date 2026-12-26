// Source exposure: mixed (sibling source momusdigital/f4_decomp; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: adapted from the sibling body cited in the header, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x24b340 RagDollData::Copy
// CI hash: 0x24b340 ?Copy@RagDollData@@QEAAXPEBV1@@Z
// Adapted bodies: RagDollData::Copy (sibling, see the header).
#include "RagDollData_24b340.h"

#include <cstring>

// Replaces the bones and the root rotation with those of the other ragdoll, if there is one.
void RagDollData::Copy(const RagDollData* a_copy)
{
    if (a_copy) {
        delete[] bones;
        boneCount = a_copy->boneCount;
        bip01Rot = a_copy->bip01Rot;
        bones = new RagDollBone[boneCount];
        std::memcpy(bones, a_copy->bones, boneCount * sizeof(RagDollBone));
    }
}
