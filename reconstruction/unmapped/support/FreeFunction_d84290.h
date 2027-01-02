// Source exposure: mixed (community headers through GHashSetBase_d559e0.h; the pinned image listing).
// Code origin: the compared SetRawCapacity body is instantiated from unmapped/support/GHashSetBase_d559e0.h; the string key and hash types are original, from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Table_d84290::SetRawCapacity, instantiated from unmapped/support/GHashSetBase_d559e0.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT); that header lists the lines.
// GHashSetBase_d559e0, GlobalHashAllocator_d559e0, GHashsetCachedEntry_d559e0, GMemory, pGlobalHeap, UPInt: from unmapped/support/GHashSetBase_d559e0.h, labelled there
// StringDesc_d84290, String_d84290, Hash_d84290, Table_d84290: GUESS(low) STANDIN
// BernsteinHash_d84290, GetDesc, sizeFlags, refCount, data, heapTypeBits, kSizeMask_d84290, kFlagMask_d84290, kHashSeed_d84290, desc, a_other, a_rhs, a_key, a_buf, a_len, a_seed, a_memAddr: GUESS(low)
#pragma once

#include "unmapped/support/GHashSetBase_d559e0.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct StringDesc_d84290
{
    std::uint64_t sizeFlags;  // 00
    // volatile: atomic reference count updated via _InterlockedExchangeAdd
    volatile long refCount;   // 08
    char          data[1];    // 0C
};
static_assert(offsetof(StringDesc_d84290, refCount) == 0x08, "StringDesc_d84290::refCount offset");
static_assert(offsetof(StringDesc_d84290, data) == 0x0C, "StringDesc_d84290::data offset");

class String_d84290
{
public:
    static constexpr std::uint64_t kFlagMask_d84290 = 3ULL;
    static constexpr std::uint64_t kSizeMask_d84290 = 0x7FFFFFFFFFFFFFFFULL;

    String_d84290(const String_d84290& a_other);             // callee at 0xcfc640
    String_d84290& operator=(const String_d84290& a_rhs);    // callee at 0xcfd1f0

    ~String_d84290()
    {
        StringDesc_d84290* const desc = GetDesc();
        // Release the shared string descriptor atomically and free it on the last reference.
        if (_InterlockedExchangeAdd(&desc->refCount, -1) == 1) {
            GMemory::pGlobalHeap->Free(desc);
        }
    }

    StringDesc_d84290* GetDesc() const
    {
        return reinterpret_cast<StringDesc_d84290*>(heapTypeBits & ~kFlagMask_d84290);
    }

    std::uint64_t heapTypeBits;  // 00
};
static_assert(sizeof(String_d84290) == 0x08, "String_d84290 size");

UPInt BernsteinHash_d84290(const void* a_buf, UPInt a_len, UPInt a_seed);  // callee at 0xcfe240

struct Hash_d84290
{
    static constexpr UPInt kHashSeed_d84290 = 0x1505u;

    UPInt operator()(const String_d84290& a_key) const
    {
        const StringDesc_d84290* const desc = a_key.GetDesc();
        return BernsteinHash_d84290(desc->data, desc->sizeFlags & String_d84290::kSizeMask_d84290, kHashSeed_d84290);
    }
};

using Table_d84290 = GHashSetBase_d559e0<
    String_d84290,
    Hash_d84290,
    GlobalHashAllocator_d559e0<2>,
    GHashsetCachedEntry_d559e0<String_d84290, Hash_d84290>>;

// noinline: target calls this instantiation out of line at 0xd7ea20 (bound by compare)
template <>
void Table_d84290::CheckExpand(void* a_memAddr);
