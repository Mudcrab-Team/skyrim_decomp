// Source exposure: mixed (community headers; the pinned image listing); bscore/MemoryManager.h, unmapped/support/Objeb1100.h labelled there.
// Code origin: adapted from this project's reconstruction of 0x10147f0 (reconstruction/unmapped/support/ScatterTable_10147f0.cpp).
// SPDX-License-Identifier: CC0-1.0
// ScatterTable_bddd30, Entry_bddd30, DestroyValue, a_value, unk00, uiSize, uiFree, uiLastFree, pSentinel, unk18, pTable, Key, Value, pNext: GUESS(low)
// Value_bddd30, Item_bddd30, Release, object: GUESS(low)
// Deallocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
// Objeb1100: from unmapped/support/Objeb1100.h, labelled there
// pEntry, pOld, uiCount: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"
#include "Objeb1100.h"

// An object that the table releases through its own function.
struct Item_bddd30
{
    // Releases the object; not reconstructed here.
    void Release();  // callee at 0xbde200
};

// The value of one entry: an object that the entry releases.
struct Value_bddd30
{
    // Releases the object.
    inline ~Value_bddd30() { object->Release(); }

    Item_bddd30* object;  // 00
};

// One slot of the table: a key, a value and the next slot of the chain.
struct Entry_bddd30
{
    // Destroys what the value of the entry refers to; not reconstructed here.
    // noexcept: a terminate state in the exception data (without it: eh-data mismatch); the body at 0xbddf70 is empty.
    void DestroyValue(Value_bddd30* a_value) noexcept;

    Objeb1100  Key;
    Value_bddd30  Value;
    Entry_bddd30* pNext;
};

// A scatter table of named values.
struct ScatterTable_bddd30
{
    // Destroys every used entry, frees the table storage and resets the counts.
    ~ScatterTable_bddd30();  // compared: 0xbddd30

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    Entry_bddd30*    pSentinel;
    std::uint64_t unk18;
    Entry_bddd30*    pTable;
};
static_assert(sizeof(Entry_bddd30) == 0x18, "Entry_bddd30 size");
