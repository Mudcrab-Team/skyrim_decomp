// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryAllocator: EXE_RTTI STANDIN; only what these functions need is declared
// hkMemoryAllocator::BlockAlloc, hkMemoryAllocator::BlockFree, hkMemoryAllocator::BufAlloc, hkMemoryAllocator::BufFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, temporary, heap, g_memoryRouterTlsSlot, GetMemoryRouter: GUESS(low); offsets and sizes are from the listing
// hkMemoryRouter: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
    virtual void  BlockFree(void* a_block, std::int32_t a_numBytes);
    virtual void* BufAlloc(std::int32_t& a_numBytes);
    virtual void  BufFree(void* a_buffer, std::int32_t a_numBytes);
};

struct hkMemoryRouter
{
    std::uint8_t       unk00[0x50];  // 00
    hkMemoryAllocator* temporary;    // 50
    hkMemoryAllocator* heap;         // 58
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern std::uint32_t g_memoryRouterTlsSlot;

// The allocators of the calling thread.
inline hkMemoryRouter& GetMemoryRouter()
{
    return *static_cast<hkMemoryRouter*>(TlsGetValue(g_memoryRouterTlsSlot));
}
