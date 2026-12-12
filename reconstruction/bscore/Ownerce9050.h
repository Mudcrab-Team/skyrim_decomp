// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: all 11 compared ZeroOverheadHeap functions are original reconstructions from the pinned image listing; declarations from CommonLibSSE-NG, additional names from CrashLogger PDB; helper BSSpinLock::Lock/Unlock follow the in-tree MIT form from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp. Stamped as a twin of matched 0xce8c20 (bscore/ZeroOverheadHeap): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock and BSSpinLock::Unlock follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:26 and :55 (MIT); no compared ZeroOverheadHeap function body is adapted.
// Base form: local stand-ins (IMemoryHeap, IMemoryStore, IMemoryStoreBase have no shared C++ virtual header).
// MEM_CONTEXT, MemoryStats, MemoryStats::name, HeapStats, BSSpinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMemoryHeap::IMemoryHeap: GUESS(low) STANDIN
// Ownerce9050: GUESS(low) STANDIN
// IMemoryHeap: GUESS(low) STANDIN
#pragma once
#include "ZeroOverheadHeap.h"

class Ownerce9050 : public IMemoryHeap
{
public:
    Ownerce9050(std::size_t a_size, const char* a_name);
    ~Ownerce9050() override;

    std::size_t Size(const void* a_block) const override;
    void GetMemoryStats(MemoryStats* a_stats) override;
    bool ContainsBlockImpl(const void* a_block) const override;
    void* AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment) override;
    const char* GetName() const override;                                                   // slot 07
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment) override;
    void Deallocate(void* a_pointer, std::uint32_t a_alignment) override;                   // slot 09
    bool PointerInHeap(const void* a_pointer) const override;
    std::size_t TotalSize(const void* a_pointer) const override;
    void GetHeapStats(HeapStats* a_stats, bool a_fullBlockInfo) override;
    bool ShouldTrySmallBlockPools(std::size_t a_size, MEM_CONTEXT a_context) override;      // slot 0D
    std::uint32_t GetPageSize() const override;                                             // slot 0E

    std::size_t memSize;        // 08
    const char* name;           // 10
    void* memoryBase;           // 18
    void* nextFreeMem;          // 20
    std::int32_t unk28;         // 28
    mutable BSSpinLock unk2C;   // 2C
};
static_assert(offsetof(Ownerce9050, memSize) == 0x08, "Ownerce9050::memSize offset");
static_assert(offsetof(Ownerce9050, name) == 0x10, "Ownerce9050::name offset");
static_assert(offsetof(Ownerce9050, memoryBase) == 0x18, "Ownerce9050::memoryBase offset");
static_assert(offsetof(Ownerce9050, nextFreeMem) == 0x20, "Ownerce9050::nextFreeMem offset");
static_assert(offsetof(Ownerce9050, unk28) == 0x28, "Ownerce9050::unk28 offset");
static_assert(offsetof(Ownerce9050, unk2C) == 0x2C, "Ownerce9050::unk2C offset");
static_assert(sizeof(Ownerce9050) == 0x38, "Ownerce9050 size");
