// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct IAllocatorFunctor {
    virtual bool Allocate(std::uint32_t a, std::uint32_t b) = 0;
    virtual bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor() {}
};

struct BSTArrayBase {
    std::uint32_t size;
    bool ChangeCapacity(IAllocatorFunctor& fn, void* data, std::uint32_t cap, std::uint32_t newCap, std::uint32_t elemSz);
};

struct HeapAlloc {
    void* data;
    std::uint32_t cap;
};

struct ScrapAlloc {
    std::uint64_t unk00;
    void* data;
    std::uint32_t cap;
};

struct Functor_ffffd0 : IAllocatorFunctor {
    HeapAlloc* alloc;
    Functor_ffffd0(HeapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_ffffd0 : HeapAlloc, BSTArrayBase {
    bool Opffffd0(std::uint32_t newCap);
};

struct Functor_11c7100 : IAllocatorFunctor {
    ScrapAlloc* alloc;
    Functor_11c7100(ScrapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_11c7100 : ScrapAlloc, BSTArrayBase {
    bool Op11c7100(std::uint32_t newCap);
};

struct Functor_124ad50 : IAllocatorFunctor {
    ScrapAlloc* alloc;
    Functor_124ad50(ScrapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_124ad50 : ScrapAlloc, BSTArrayBase {
    bool Op124ad50(std::uint32_t newCap);
};

struct BSTArrayResize2 {};
