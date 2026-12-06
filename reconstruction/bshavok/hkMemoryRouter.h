// Source exposure: mixed (pinned image listing; community declarations).
// Code origin: original reconstruction written from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryAllocator, hkMemoryAllocator::BlockAlloc, hkMemoryAllocator::BlockFree, hkReferencedObject, memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryRouter, allocator58, g_hkMemoryRouterTlsSlot, TlsGetValue, unknown0C, hkBaseObject: GUESS(low) STANDIN
// The class allocator of hkReferencedObject: a block from the heap of the calling thread's memory
// router, which records its own size in the object so that the deallocator can give it back.
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();                                        // 00
    virtual void* BlockAlloc(std::int32_t a_numBytes) = 0;               // 01
    virtual void  BlockFree(void* a_ptr, std::int32_t a_numBytes) = 0;  // 02
};

struct hkMemoryRouter
{
    std::uint8_t unk00[0x58];
    hkMemoryAllocator* allocator58;  // 58
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}
};

class hkReferencedObject : public hkBaseObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        auto* object = static_cast<hkReferencedObject*>(router->allocator58->BlockAlloc(static_cast<std::int32_t>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t referenceCount;    // 0A
    std::uint8_t unknown0C[0x4];    // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");
