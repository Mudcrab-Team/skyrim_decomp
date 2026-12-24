// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb16830 hkbBoneIndexArray::hkbBoneIndexArray
// CI hash: 0xb16830 ??0hkbBoneIndexArray@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "hkbBoneIndexArray_b16830.h"

#include "hkArrayResize.h"

// Copies the list into memory of its own.
hkbBoneIndexArray::hkbBoneIndexArray(const hkbBoneIndexArray& a_other) :
    hkbBindable(a_other),
    boneIndices(nullptr)
{
    hkArrayResize::Replace(boneIndices, a_other.boneIndices);
}
