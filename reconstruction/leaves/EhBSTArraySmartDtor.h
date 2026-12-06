// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none.
// Container helper callees, strides, offsets and unwind targets: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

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

struct EhBSTArraySmartDtor {
    struct Ref_2d0f10 {
        virtual ~Ref_2d0f10();
        std::uint8_t pad[0x28];
        volatile long refCount;
    };
    struct Host_2d0f10 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_2d0f10();
    };
    struct Ref_4ebbf0 {
        virtual ~Ref_4ebbf0();
        volatile long refCount;
    };
    struct Host_4ebbf0 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_4ebbf0();
    };
    struct Ref_557160 {
        virtual ~Ref_557160();
        volatile long refCount;
    };
    struct Host_557160 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_557160();
    };
    struct Ref_78b740 {
        virtual ~Ref_78b740();
        volatile long refCount;
    };
    struct Host_78b740 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_78b740();
    };
    struct Ref_79a210 {
        virtual ~Ref_79a210();
        volatile long refCount;
    };
    struct Host_79a210 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_79a210();
    };
    struct Ref_91b9d0 {
        virtual ~Ref_91b9d0();
        volatile long refCount;
    };
    struct Host_91b9d0 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_91b9d0();
    };
    struct Ref_91ba70 {
        virtual ~Ref_91ba70();
        volatile long refCount;
    };
    struct Host_91ba70 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_91ba70();
    };
    struct Ref_981b10 {
        virtual ~Ref_981b10();
        std::uint8_t pad[0x10];
        volatile long refCount;
    };
    struct Host_981b10 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_981b10();
    };
    struct Ref_981bb0 {
        virtual ~Ref_981bb0();
        std::uint8_t pad[0x18];
        volatile long refCount;
    };
    struct Host_981bb0 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_981bb0();
    };
    struct Ref_bd7de0 {
        virtual ~Ref_bd7de0();
        volatile long refCount;
    };
    struct Host_bd7de0 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_bd7de0();
    };
    struct Ref_eda790 {
        virtual ~Ref_eda790();
        volatile long refCount;
    };
    struct Host_eda790 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_eda790();
    };
    struct Ref_f22de0 {
        virtual ~Ref_f22de0();
        volatile long refCount;
    };
    struct Host_f22de0 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_f22de0();
    };
    struct Ref_11f7590 {
        virtual ~Ref_11f7590();
        std::uint8_t pad[0x20];
        volatile long refCount;
    };
    struct Host_11f7590 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        ~Host_11f7590();
    };
};
