// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSmallBlockAllocator, BSSmallBlockAllocator::dtor_deleting, BSSmallBlockAllocator::~BSSmallBlockAllocator, BSSmallBlockAllocator::Size, BSSmallBlockAllocator::GetMemoryStats, BSSmallBlockAllocator::ContainsBlockImpl, BSSmallBlockAllocator::AllocateAlignImpl, BSSmallBlockAllocator::DeallocateAlignImpl, BSSmallBlockAllocator::TryAllocateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSmallBlockAllocator::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryStats, IMemoryStoreBaseCeb0c0, Poolceb0c0, CriticalSectionceb0c0, pools, lock, allocBase: GUESS(low); the vtable slots, the member offsets and the import prototypes are read from the listing.
#pragma once

#include <cstdint>
#include <cstddef>

struct MemoryStats;
struct CRITICAL_SECTION_CEB0C0
{
    std::uint8_t unk00[0x28];
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION_CEB0C0* a_criticalSection);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* a_address, std::size_t a_size, std::uint32_t a_freeType);

class CriticalSectionceb0c0
{
public:
    ~CriticalSectionceb0c0()
    {
        DeleteCriticalSection(reinterpret_cast<CRITICAL_SECTION_CEB0C0*>(this));
    }

    std::uint8_t unk00[0x28];
};

struct Poolceb0c0
{
    std::uint8_t           unk00[0x20];
    CriticalSectionceb0c0  lock;  // 0x20
};
static_assert(sizeof(Poolceb0c0) == 0x48, "Poolceb0c0 size");

class IMemoryStoreBaseCeb0c0
{
public:
    virtual ~IMemoryStoreBaseCeb0c0();
    virtual std::size_t Size(const void* a_block) const;
    virtual void GetMemoryStats(MemoryStats* a_stats);
    virtual bool ContainsBlockImpl(const void* a_block) const;
    virtual void* AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment);
    virtual void DeallocateAlignImpl(void*& a_freeBlock);
    virtual void* TryAllocateImpl(std::size_t a_size, std::uint32_t a_alignment);
};

class BSSmallBlockAllocator : public IMemoryStoreBaseCeb0c0
{
public:
    virtual ~BSSmallBlockAllocator() override;  // 00, compared: 0xceb0c0

    Poolceb0c0            pools[64];      // 0x08
    CriticalSectionceb0c0 lock;          // 0x1208
    std::uint8_t          unk1230[0x08]; // 0x1230
    char*                 allocBase;     // 0x1238
    std::uint8_t          unk1240[0x28]; // 0x1240
};
static_assert(sizeof(BSSmallBlockAllocator) == 0x1268, "BSSmallBlockAllocator size");
static_assert(offsetof(BSSmallBlockAllocator, lock) == 0x1208, "lock offset");
static_assert(offsetof(BSSmallBlockAllocator, allocBase) == 0x1238, "allocBase offset");
