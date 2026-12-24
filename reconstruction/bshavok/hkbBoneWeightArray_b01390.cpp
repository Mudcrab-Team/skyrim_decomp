// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb01390 hkbBoneWeightArray::hkbBoneWeightArray
// CI hash: 0xb01390 ??0hkbBoneWeightArray@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "hkbBoneWeightArray_b01390.h"

#include "hkArrayResize.h"

// Copies the weights into memory of its own.
hkbBoneWeightArray::hkbBoneWeightArray(const hkbBoneWeightArray& a_other) :
    hkbBindable(a_other),
    boneWeights(nullptr)
{
    hkArrayResize::Replace(boneWeights, a_other.boneWeights);
}
