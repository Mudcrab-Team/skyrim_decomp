// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x1218310 (skyrim/ai/movement/WarpDestinationArray1218310_1218310): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// BSTArrayHeapAllocator, BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24)
// WarpDestinationArray54c0c0, WarpDestination54c0c0, Deallocate, heap, slotCapacity, unk0C, count, unk04, unk08, entries: GUESS(low); the stand-in array is named after its role and address because the owner of this array type is not established
#pragma once
#include <cstdint>

// One polymorphic 0x38-byte entry of the array; only its virtual destructor is used here.
class WarpDestination54c0c0
{
public:
    virtual ~WarpDestination54c0c0();

    std::uint64_t unk08;  // 08

    std::uint64_t unk10;  // 10

    std::uint64_t unk18;  // 18

    std::uint64_t unk20;  // 20

    std::uint64_t unk28;  // 28

    std::uint64_t unk30;  // 30
};

static_assert(0x38 == sizeof(WarpDestination54c0c0), "entry size");

struct BSTArrayHeapAllocator
{
    ~BSTArrayHeapAllocator();

    // Frees the heap block (the callee at 0xce0ed0).
    void Deallocate();

    // 00
    void* heap;
    // 08
    std::uint32_t slotCapacity;
    std::uint32_t unk0C;
};

struct BSTArrayBase
{
    ~BSTArrayBase();

    // 00
    std::uint32_t count;
    std::uint32_t unk04;
};

// An array of those entries in the engine's heap-allocated array layout.
class WarpDestinationArray54c0c0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~WarpDestinationArray54c0c0();

    WarpDestination54c0c0* entries() const { return static_cast<WarpDestination54c0c0*>(heap); }
};

static_assert(0x18 == sizeof(WarpDestinationArray54c0c0), "array header size");
