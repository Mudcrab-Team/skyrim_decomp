// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers, CrashLogger PDB names, sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xba65d0 Ownerba65d0::Assign
// CI hash: 0xba65d0 ?Assign@Ownerba65d0@@QEAAXAEBV1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ee0000_e_o2.cpp:120 Ownerba65d0::Assign (CC0-1.0)
// Adapted bodies: Ownerba65d0::Assign and CopyHavokArray from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// CopyHavokArray, kElementSize: GUESS(low)
#include "Ownerba65d0.h"

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

namespace
{
    // Makes an array equal to another. Storage that is too small is replaced without its old elements.
    template <class T>
    // forced inline: an array assignment should cost no calls besides the allocator's own
    __forceinline void CopyHavokArray(hkArray<T>& a_out, const hkArray<T>& a_in)
    {
        constexpr std::int32_t kElementSize = sizeof(T);

        const std::int32_t capacity = a_out._capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_in._size) {
            if (a_out._capacityAndFlags >= 0) {
                hkContainerHeapAllocator::getAllocator().BufFree(a_out._data, capacity * kElementSize);
            }
            std::int32_t bytes = a_in._size * kElementSize;
            a_out._data = static_cast<T*>(hkContainerHeapAllocator::getAllocator().BufAlloc(bytes));
            a_out._capacityAndFlags = bytes / kElementSize;
        }
        T* const           out = a_out._data;
        const std::int32_t size = a_in._size;
        a_out._size = size;
        const T* const in = a_in._data;
        for (std::int32_t i = 0; i < size; ++i) {
            out[i] = in[i];
        }
    }
}

// Copies the base part and the array.
void Ownerba65d0::Assign(const Ownerba65d0& a_other)
{
    Baseba65d0::Assign(a_other);
    CopyHavokArray(unk68, a_other.unk68);
}
