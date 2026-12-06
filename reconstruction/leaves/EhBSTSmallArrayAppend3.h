// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none.
// Container helper callees, strides, offsets and unwind targets: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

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

struct EhBSTSmallArrayAppend3 {
    struct Host_124abf0 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        std::uint8_t localBuf[0x2a0];
        BSTArrayBase base;
        struct Functor : IAllocatorFunctor {
            Host_124abf0* arr;
            explicit Functor(Host_124abf0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
            void Deallocate() override {}
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_14a1620 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        std::uint8_t localBuf[0x30];
        BSTArrayBase base;
        struct Functor : IAllocatorFunctor {
            Host_14a1620* arr;
            explicit Functor(Host_14a1620* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
            void Deallocate() override {}
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
};
