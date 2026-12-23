// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through hkHeapArray_b96a60.h, hkpPlaneShape_b3a2f0.h; the Fallout: New Vegas sibling decompilation; a Fallout 3 sibling, for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb48660 hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape
// CI hash: 0xb48660 ??0hkpCompressedSampledHeightFieldShape@@QEAA@AEBUhkpSampledHeightFieldBaseCinfo@@AEBU?$hkArray@G@@MM@Z
// Adapted bodies: none known
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:682 resembles CopyElements (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:1129 resembles CopyElements (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkpCompressedSampledHeightFieldShape_b48660.h"

#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"

// Copies a_count elements one by one.
template <class T>
void CopyElements(T* a_to, const T* a_from, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_to[i] = a_from[i];
    }
}

// Makes a_to hold the elements of a_from; the storage is replaced only when it is too small.
template <class T>
__forceinline void AssignArray(hkArray<T>& a_to, const hkArray<T>& a_from)  // force-inline, as the sibling declares hkArray::operator=
{
    std::int32_t capacity = a_to._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < a_from._size) {
        if ((a_to._capacityAndFlags & 0x80000000) == 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(a_to._data, capacity * sizeof(T));
        }
        std::int32_t bytes = a_from._size * sizeof(T);
        a_to._data = static_cast<T*>(hkContainerHeapAllocator::getAllocator().BufAlloc(bytes));
        a_to._capacityAndFlags = bytes / static_cast<std::int32_t>(sizeof(T));
    }
    a_to._size = a_from._size;
    CopyElements(a_to._data, a_from._data, a_to._size);
}

// Copies the samples and keeps the numbers that turn a sample into a height.
hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape(const hkpSampledHeightFieldBaseCinfo& a_cinfo, const hkArray<std::uint16_t>& a_samples, float a_offset, float a_scale) :
    hkpSampledHeightFieldShape(a_cinfo, 1)
{
    unk80 = false;
    AssignArray(samples, a_samples);
    offset = a_offset;
    scale = a_scale;
}
