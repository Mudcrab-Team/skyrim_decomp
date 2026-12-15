// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: original reconstruction from the target listing; anonymous sibling hints consulted for shape.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryHeap, BaseAllocate, BaseFree, Allocate, Deallocate, Size, TotalSize: GUESS(low)
// AbstractHeap, AbstractHeap::AbstractHeap, MemoryHeap::~MemoryHeap, MemoryHeap::Functioncec170, UnitTestMemoryHeap, UnitTestMemoryHeap::~UnitTestMemoryHeap, deletingHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UnitTestMemoryHeap::UnitTestMemoryHeap: GUESS(low); signature inferred from the forwarded constructor arguments
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/memoryheap.cpp:18 resembles MemoryHeap::Allocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/memoryheap.cpp:27 resembles MemoryHeap::Deallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports MemoryHeap::Allocate and MemoryHeap::Deallocate as similar to momusdigital/fnv_decomp@2b07cb3e src/bscore/memoryheap.cpp (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
#pragma once
#include <cstddef>
#include <cstdint>
class AbstractHeap
{
public:
    AbstractHeap(const char* a_name, std::size_t a_initialSize, std::uint32_t a_flags, std::uint32_t a_pageSize, bool a_allowDecommits, bool a_supportsSwapping);
    virtual ~AbstractHeap();

    std::uint8_t unknown08[0x2A0];  // 08
};
static_assert(sizeof(AbstractHeap) == 0x2A8, "AbstractHeap size");

class MemoryHeap : public AbstractHeap
{
public:
    MemoryHeap(const char* a_name, std::size_t a_initialSize, std::uint32_t a_flags, bool a_allowDecommits, bool a_supportsSwapping)
        : AbstractHeap(a_name, a_initialSize, a_flags, 0x10000, a_allowDecommits, a_supportsSwapping), deletingHeap(false)
    {
        Functioncec170();
    }
    ~MemoryHeap() override;

    void* BaseAllocate(std::uint64_t, std::uint64_t, bool);
    void BaseFree(void*);
    void* Allocate(std::uint64_t, unsigned int);
    void Deallocate(void*, unsigned int);
    std::uint64_t Size(const void*) const;
    std::uint64_t TotalSize(const void*) const;
    void Functioncec170();

    bool deletingHeap;             // 2A8
    std::uint8_t pad2A9[7];        // 2A9
};
static_assert(sizeof(MemoryHeap) == 0x2B0, "MemoryHeap size");

class UnitTestMemoryHeap : public MemoryHeap
{
public:
    UnitTestMemoryHeap(const char* a_name, std::size_t a_initialSize, std::uint32_t a_flags, bool a_allowDecommits, bool a_supportsSwapping);
    ~UnitTestMemoryHeap() override;
};
