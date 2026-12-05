// Source exposure: mixed (community headers; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc4130 SynchronizedMap<__int64,NiPointer<BSTask>>::~SynchronizedMap
// CI hash: 0xfc4130 ??1?$SynchronizedMap@_JV?$NiPointer@VBSTask@@@@@@UEAA@XZ
// Adapted bodies: none
#include "SynchronizedMap_fc4130.h"

#include "MemoryManager.h"

namespace {
inline void FreeBufferfc4130(void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}
}  // namespace

template <class Key, class Value>
SynchronizedMap<Key, Value>::~SynchronizedMap()
{
    Functionfc59f0(true);
    FreeBufferfc4130(buckets);
    VolatilePtrfc4130 first = head;
    FreeBufferfc4130(first.ptr);
}

template class SynchronizedMap<std::int64_t, NiPointer<BSTask>>;
