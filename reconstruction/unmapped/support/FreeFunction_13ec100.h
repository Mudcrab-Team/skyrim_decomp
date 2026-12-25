// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; unmapped/support/FreeFunction_13e9ed0.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp) and written from the pinned image listing.
// Adapted bodies: Function13ec100 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function13ec100, Records13ec100, Convert13ec100, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record13ec100: GUESS(low) STANDIN; only the size and the start values are known
// fields, List13ec100, list, begin, end, capacityEnd, Reallocate_1403c00, Grow_13f6620, LengthError_1404340: GUESS(low)
// JsonFieldExtractors1 types: GUESS(low) STANDIN; declared in unmapped/support/FreeFunction_13e9ed0.h
// a_convert, a_count, a_item, a_key, a_message, a_out, a_quietMissing, a_quietType, a_reader, a_records, a_state, a_where, item, items, result: GUESS(low) STANDIN; placeholder names
// HeapBlock: from unmapped/support/ServiceRequest.h, labelled there
// Items13e9ed0, JsonReadArray_13f1f30: from unmapped/support/FreeFunction_13e9ed0.h, labelled there
// Fields13ec100, unk00: GUESS(low) STANDIN; only the size is known, its constructor is not reconstructed here
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_13e9ed0.h"

// The leading fields of one record; what they hold is not known.
struct Fields13ec100
{
    // Sets the leading fields of a new record.
    Fields13ec100();

    std::uint8_t unk00[0x5750];  // 0000
};

// A list that starts empty.
struct List13ec100
{
    // Makes a list that holds nothing.
    inline List13ec100() :
        begin(nullptr),
        end(nullptr),
        capacityEnd(nullptr)
    {}

    void* begin;        // 00
    void* end;          // 08
    void* capacityEnd;  // 10
};

// The record one array item is converted to.
struct Record13ec100
{
    Fields13ec100 fields;  // 0000
    List13ec100   list;    // 5750
};
static_assert(sizeof(Record13ec100) == 0x5768, "Record13ec100 size");

struct Records13ec100;

// Stops with an error when the asked record count cannot be held.
[[noreturn]] void LengthError_1404340();

// Moves the records into a block with room for a_count of them.
void Reallocate_1403c00(Records13ec100* a_records, std::size_t a_count);

// Grows the block and adds a new record at a_where.
void Grow_13f6620(Records13ec100* a_records, Record13ec100* a_where);

// The converted records.
struct Records13ec100
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record13ec100);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_1404340();
            }
            Reallocate_1403c00(this, a_count);
        }
    }

    // Adds a new record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            ::new (static_cast<void*>(heap.end)) Record13ec100();
            ++heap.end;
        } else {
            Grow_13f6620(this, heap.end);
        }
    }

    // Gives the last record.
    inline Record13ec100* Back()
    { return heap.end - 1; }

    HeapBlock<Record13ec100> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert13ec100 = void (*)(std::uint64_t a_item, Record13ec100* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Reads a named array and converts each item into a new record.
bool Function13ec100(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13ec100 a_convert, Records13ec100* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13ec100
