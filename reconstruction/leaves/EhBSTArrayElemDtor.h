// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none.
// Container helper callees, strides, offsets and unwind targets: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct BSTArrayBase {
    std::uint32_t size;
    ~BSTArrayBase();
};
struct BSTArrayHeapAllocator {
    void* data;
    std::uint32_t capacity;
    std::uint32_t pad;
    ~BSTArrayHeapAllocator();
    void Deallocate();
};

struct EhBSTArrayElemDtor {
    struct Elem_1116f0 {
        std::uint8_t bytes[0x28];
        ~Elem_1116f0();
    };
    struct Host_1116f0 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_1116f0();
    };
    struct Elem_1c6510 {
        std::uint8_t bytes[0x8];
        ~Elem_1c6510();
    };
    struct Host_1c6510 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_1c6510();
    };
    struct Elem_36d440 {
        std::uint8_t bytes[0x28];
        ~Elem_36d440();
    };
    struct Host_36d440 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_36d440();
    };
    struct Elem_383810 {
        std::uint8_t bytes[0x8];
        ~Elem_383810();
    };
    struct Host_383810 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_383810();
    };
    struct Elem_3eb2c0 {
        std::uint8_t bytes[0x8];
        ~Elem_3eb2c0();
    };
    struct Host_3eb2c0 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_3eb2c0();
    };
    struct Elem_4f3660 {
        std::uint8_t bytes[0x30];
        ~Elem_4f3660();
    };
    struct Host_4f3660 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_4f3660();
    };
    struct Elem_585610 {
        std::uint8_t bytes[0x28];
        ~Elem_585610();
    };
    struct Host_585610 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_585610();
    };
    struct Elem_611900 {
        std::uint8_t bytes[0x40];
        ~Elem_611900();
    };
    struct Host_611900 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_611900();
    };
    struct Elem_79a100 {
        std::uint8_t bytes[0x40];
        ~Elem_79a100();
    };
    struct Host_79a100 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_79a100();
    };
    struct Elem_8e73c0 {
        std::uint8_t bytes[0x40];
        ~Elem_8e73c0();
    };
    struct Host_8e73c0 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_8e73c0();
    };
    struct Elem_9727f0 {
        std::uint8_t bytes[0x8];
        ~Elem_9727f0();
    };
    struct Host_9727f0 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_9727f0();
    };
    struct Elem_cf2550 {
        std::uint8_t bytes[0x18];
        ~Elem_cf2550();
    };
    struct Host_cf2550 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_cf2550();
    };
    struct Elem_11dc6f0 {
        std::uint8_t bytes[0x48];
        ~Elem_11dc6f0();
    };
    struct Host_11dc6f0 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_11dc6f0();
    };
    struct Elem_14c6910 {
        std::uint8_t bytes[0x18];
        ~Elem_14c6910();
    };
    struct Host_14c6910 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_14c6910();
    };
    struct Elem_14c6b10 {
        std::uint8_t bytes[0x8];
        ~Elem_14c6b10();
    };
    struct Host_14c6b10 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_14c6b10();
    };
    struct Elem_14c6c10 {
        std::uint8_t bytes[0x8];
        ~Elem_14c6c10();
    };
    struct Host_14c6c10 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_14c6c10();
    };
};
