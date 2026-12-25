// Source exposure: mixed (community headers; the pinned image listing); bscore/MemoryManager.h, thirdparty/scaleform/GRefCountImpl.h, unmapped/support/Objeb1100.h labelled there.
// Code origin: adapted from this project's reconstruction of 0x10147f0 (reconstruction/unmapped/support/ScatterTable_10147f0.cpp).
// SPDX-License-Identifier: CC0-1.0
// ScatterTable_116c880, Entry_116c880, DestroyValue, a_value, unk00, uiSize, uiFree, uiLastFree, pSentinel, unk18, pTable, Key, Value, pNext: GUESS(low)
// Value_116c880, object, unk08: GUESS(low)
// Deallocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
// GRefCountImpl, Release: from thirdparty/scaleform/GRefCountImpl.h, labelled there
// Objeb1100: from unmapped/support/Objeb1100.h, labelled there
// pEntry, pOld, uiCount: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"
#include "../../thirdparty/scaleform/GRefCountImpl.h"
#include "Objeb1100.h"

// The value of one entry: a counted object that the entry holds a reference to.
struct Value_116c880
{
    // Drops the reference.
    inline ~Value_116c880()
    {
        if (object) {
            object->Release();
        }
    }

    GRefCountImpl* object;  // 00
    std::uint64_t  unk08;   // 08
};

// One slot of the table: a key, a value and the next slot of the chain.
struct Entry_116c880
{
    // Destroys what the value of the entry refers to; not reconstructed here.
    // noexcept: a terminate state in the exception data (without it: eh-data mismatch); the body at 0x116cf50 is empty.
    void DestroyValue(Value_116c880* a_value) noexcept;

    Objeb1100  Key;
    Value_116c880  Value;
    Entry_116c880* pNext;
};

// A scatter table of named values.
struct ScatterTable_116c880
{
    // Destroys every used entry, frees the table storage and resets the counts.
    ~ScatterTable_116c880();  // compared: 0x116c880

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    Entry_116c880*    pSentinel;
    std::uint64_t unk18;
    Entry_116c880*    pTable;
};
static_assert(sizeof(Entry_116c880) == 0x20, "Entry_116c880 size");
