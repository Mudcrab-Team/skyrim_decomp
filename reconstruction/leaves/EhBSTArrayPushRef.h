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

struct IAllocatorFunctor {
    virtual bool Allocate(std::uint32_t, std::uint32_t) = 0;
    virtual bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor() {}
};

struct BSTArrayBase {
    std::uint32_t size;
    std::uint32_t AppendIndex(IAllocatorFunctor& func, std::uint32_t cap, std::uint32_t elemSize);
};

struct BSTArrayHeapAllocator {
    void* data;
    std::uint32_t capacity;
    std::uint32_t pad;
};

struct EhBSTArrayPushRef {
    struct Ref_201ba0 {
        std::uint8_t pad[0x8];
        volatile long refCount;
    };
    struct Host_201ba0 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        struct Functor : IAllocatorFunctor {
            Host_201ba0* arr;
            explicit Functor(Host_201ba0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
            void Deallocate() override {}
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_201ba0* obj);
    };
    struct Ref_222820 {
        std::uint8_t pad[0x8];
        volatile long refCount;
    };
    struct Host_222820 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        struct Functor : IAllocatorFunctor {
            Host_222820* arr;
            explicit Functor(Host_222820* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
            void Deallocate() override {}
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_222820* obj);
    };
    struct Ref_2db7c0 {
        std::uint8_t pad[0x28];
        volatile long refCount;
    };
    struct Host_2db7c0 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        struct Functor : IAllocatorFunctor {
            Host_2db7c0* arr;
            explicit Functor(Host_2db7c0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
            void Deallocate() override {}
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_2db7c0* obj);
    };
    struct Ref_4b4880 {
        std::uint8_t pad[0x8];
        volatile long refCount;
    };
    struct Host_4b4880 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        struct Functor : IAllocatorFunctor {
            Host_4b4880* arr;
            explicit Functor(Host_4b4880* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
            void Deallocate() override {}
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_4b4880* obj);
    };
    struct Ref_522560 {
        std::uint8_t pad[0x8];
        volatile long refCount;
    };
    struct Host_522560 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        struct Functor : IAllocatorFunctor {
            Host_522560* arr;
            explicit Functor(Host_522560* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
            void Deallocate() override {}
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_522560* obj);
    };
    struct Ref_65fba0 {
        std::uint8_t pad[0x8];
        volatile long refCount;
    };
    struct Host_65fba0 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        struct Functor : IAllocatorFunctor {
            Host_65fba0* arr;
            explicit Functor(Host_65fba0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
            void Deallocate() override {}
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_65fba0* obj);
    };
    struct Ref_789c50 {
        std::uint8_t pad[0x8];
        volatile long refCount;
    };
    struct Host_789c50 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        struct Functor : IAllocatorFunctor {
            Host_789c50* arr;
            explicit Functor(Host_789c50* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
            void Deallocate() override {}
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_789c50* obj);
    };
    struct Ref_916ba0 {
        std::uint8_t pad[0x8];
        volatile long refCount;
    };
    struct Host_916ba0 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        struct Functor : IAllocatorFunctor {
            Host_916ba0* arr;
            explicit Functor(Host_916ba0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
            void Deallocate() override {}
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_916ba0* obj);
    };
    struct Ref_980fd0 {
        std::uint8_t pad[0x20];
        volatile long refCount;
    };
    struct Host_980fd0 {
        BSTArrayHeapAllocator alloc;
        BSTArrayBase base;
        struct Functor : IAllocatorFunctor {
            Host_980fd0* arr;
            explicit Functor(Host_980fd0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
            void Deallocate() override {}
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_980fd0* obj);
    };
};
