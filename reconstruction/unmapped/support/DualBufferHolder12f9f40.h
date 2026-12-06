// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12dc260 (reconstruction/unmapped/support/DualBufferHolder12dc260.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x12f9f40
// Adapted bodies: none.
// gHeapContext12dc260, gHeapFree12dc260, BufferSlot12f9f40, DualBufferHolder12f9f40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern void* gHeapContext12dc260;

extern void (*gHeapFree12dc260)(void*);

struct BufferSlot12f9f40 {
    void* data;
    std::size_t size;
    std::size_t capacity;

    ~BufferSlot12f9f40() noexcept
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
    std::uint8_t unk80[0x1a0];
};

struct DualBufferHolder12f9f40 {
    BufferSlot12f9f40 primary;
    std::uint64_t reserved18[13];
    BufferSlot12f9f40 secondary;

    ~DualBufferHolder12f9f40() noexcept;
};
