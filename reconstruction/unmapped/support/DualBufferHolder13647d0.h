// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12dc260 (reconstruction/unmapped/support/DualBufferHolder12dc260.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x13647d0
// Adapted bodies: none.
// gHeapContext12dc260, gHeapFree12dc260, BufferSlot13647d0, DualBufferHolder13647d0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern void* gHeapContext12dc260;

extern void (*gHeapFree12dc260)(void*);

struct BufferSlot13647d0 {
    void* data;
    std::size_t size;
    std::size_t capacity;

    ~BufferSlot13647d0() noexcept
    {
        if (data != nullptr) {
            if (gHeapContext12dc260 != nullptr && gHeapFree12dc260 != nullptr) {
                gHeapFree12dc260(data);
            }
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }
    std::uint8_t unk80[0xa0];
};

struct DualBufferHolder13647d0 {
    BufferSlot13647d0 primary;
    std::uint64_t reserved18[13];
    BufferSlot13647d0 secondary;

    ~DualBufferHolder13647d0() noexcept;
};
