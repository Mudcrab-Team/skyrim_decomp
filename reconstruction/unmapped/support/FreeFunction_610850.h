// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function610850, Part_610850, Text_610850, Entry_610850, first, second, HeapBlock_610850, data, capacity, AllocatorFunctor_610850, HeapFunctor_610850, Allocate, Reallocate, Deallocate, block, ArraySize_610850, AddUninitialized_ce0a20, size, EntryArray_610850, Add, Platform_610850, kind, g_platform_31e0138, g_entries_3220b70, g_entries_3220c70, g_entries_3220d70, kEntryCount_610850, kNoIndex_610850, unk00, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

constexpr std::uint32_t kEntryCount_610850 = 4;
constexpr std::uint32_t kNoIndex_610850 = 0xFFFFFFFF;

struct Part_610850
{
    Part_610850(const Part_610850& a_other);  // external: 0x584b00
    ~Part_610850();                           // external: 0x125ad10

    std::uint8_t unk00[0x28];  // 00
};

struct Text_610850
{
    Text_610850(const Text_610850& a_other);  // external: 0xce7ac0

    std::uint8_t unk00[0x18];  // 00
};

struct Entry_610850
{
    Part_610850 first;   // 00
    Text_610850 second;  // 28
};
static_assert(sizeof(Entry_610850) == 0x40, "Entry_610850 size");
static_assert(offsetof(Entry_610850, second) == 0x28, "Entry_610850::second offset");

// The heap block of an array.
struct HeapBlock_610850
{
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    Entry_610850* data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// How the growth step reaches the storage of the array it works for.
class AllocatorFunctor_610850
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~AllocatorFunctor_610850() {}
};

// Forwards the growth step's calls to one heap block.
class HeapFunctor_610850 : public AllocatorFunctor_610850
{
public:
    explicit HeapFunctor_610850(HeapBlock_610850* a_block) : block(a_block) {}
    ~HeapFunctor_610850() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override
    {
        return block->Allocate(a_count, a_itemSize);
    }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return block->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    void Deallocate() const override { block->Deallocate(); }

    HeapBlock_610850* block;  // 08
};

struct ArraySize_610850
{
    std::uint32_t AddUninitialized_ce0a20(const AllocatorFunctor_610850& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // external: 0xce0a20

    std::uint32_t size;  // 00
};

struct EntryArray_610850 : HeapBlock_610850, ArraySize_610850
{
    // Appends a copy of the entry when there is room for it.
    void Add(const Entry_610850& a_entry)
    {
        const std::uint32_t index = AddUninitialized_ce0a20(HeapFunctor_610850(this), capacity, sizeof(Entry_610850));
        if (index != kNoIndex_610850) {
            new (&data[index]) Entry_610850(a_entry);
        }
    }
};

struct Platform_610850
{
    std::uint8_t unk00[0x10];  // 00
    std::int32_t kind;         // 10
};
static_assert(offsetof(Platform_610850, kind) == 0x10, "Platform_610850::kind offset");

extern Platform_610850*   g_platform_31e0138;                     // external: 0x31e0138
extern const Entry_610850 g_entries_3220b70[kEntryCount_610850];  // external: 0x3220b70
extern const Entry_610850 g_entries_3220c70[kEntryCount_610850];  // external: 0x3220c70
extern const Entry_610850 g_entries_3220d70[kEntryCount_610850];  // external: 0x3220d70

std::uint32_t Function610850(void* a_unused, EntryArray_610850& a_out);  // compared: 0x610850
