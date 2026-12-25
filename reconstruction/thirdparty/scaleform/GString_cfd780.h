// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GString_cfd780, StringData_cfd780, StringHeap_cfd780, Append, Free, GetAllocHeap, AllocDataCopy2_cfdad0, GetData, GetHeap, GetHeapType, heap, GetSize, Release, size, refCount, text, dataBits, storedHeap, kSizeMask, kLengthFlag, kHeapMask, g_globalHeap_3275ae0: GUESS(low) STANDIN
// HeapUnk00, HeapUnk01, HeapUnk02, HeapUnk03, HeapUnk04, HeapUnk05, HeapUnk06, HeapUnk07, HeapUnk08, HeapUnk09, HeapUnk0A, HeapUnk0B, HeapUnk0D, HeapUnk0E: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct StringHeap_cfd780
{
    virtual void HeapUnk00();
    virtual void HeapUnk01();
    virtual void HeapUnk02();
    virtual void HeapUnk03();
    virtual void HeapUnk04();
    virtual void HeapUnk05();
    virtual void HeapUnk06();
    virtual void HeapUnk07();
    virtual void HeapUnk08();
    virtual void HeapUnk09();
    virtual void HeapUnk0A();
    virtual void HeapUnk0B();
    virtual void Free(void* memory);  // 0C
    virtual void HeapUnk0D();
    virtual void HeapUnk0E();
    virtual StringHeap_cfd780* GetAllocHeap(const void* address);  // 0F
};

extern StringHeap_cfd780* g_globalHeap_3275ae0;

struct StringData_cfd780
{
    static constexpr std::uint64_t kSizeMask = 0x7FFFFFFFFFFFFFFFull;
    static constexpr std::uint64_t kLengthFlag = 0x8000000000000000ull;

    std::uint64_t GetSize() const
    {
        return size & kSizeMask;
    }

    void Release()
    {
        // Atomic reference-count decrement; frees the block on the last release.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            g_globalHeap_3275ae0->Free(this);
        }
    }

    std::uint64_t size;  // 00
    long refCount;       // 08
    char text[4];        // 0C
};

struct GString_cfd780
{
    static constexpr std::uintptr_t kHeapMask = 3;

    GString_cfd780(const GString_cfd780& other);

    GString_cfd780 Append(const GString_cfd780& other) const;

    StringData_cfd780* GetData() const
    {
        return reinterpret_cast<StringData_cfd780*>(dataBits & ~kHeapMask);
    }

    std::uint32_t GetHeapType() const
    {
        return static_cast<std::uint32_t>(dataBits & kHeapMask);
    }

    StringHeap_cfd780* GetHeap()
    {
        StringHeap_cfd780* heap = nullptr;
        switch (GetHeapType()) {
        case 0:
            heap = g_globalHeap_3275ae0;
            break;
        case 1:
            heap = g_globalHeap_3275ae0->GetAllocHeap(this);
            break;
        case 2:
            heap = storedHeap;
            break;
        }
        return heap;
    }

    StringData_cfd780* AllocDataCopy2_cfdad0(StringHeap_cfd780* heap, std::size_t size, std::uint64_t lengthFlag,
                                             const char* first, std::size_t firstSize, const char* second,
                                             std::size_t secondSize);

    std::uintptr_t dataBits;        // 00
    StringHeap_cfd780* storedHeap;  // 08
};
