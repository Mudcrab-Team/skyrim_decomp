// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; unmapped/support/FreeFunction_13e9ed0.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp) and written from the pinned image listing.
// Adapted bodies: Function13ea9e0 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function13ea9e0, Records13ea9e0, Convert13ea9e0, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record13ea9e0: GUESS(low) STANDIN; only the size and the start values are known
// Block13ea9e0, begin, end, capacityEnd, Clear, Text13ea9e0, Room, inlineText, length, text, list, Reallocate_14034f0, Grow_13f5750, LengthError_1404240: GUESS(low)
// JsonFieldExtractors1 types: GUESS(low) STANDIN; declared in unmapped/support/FreeFunction_13e9ed0.h
// a_convert, a_count, a_item, a_key, a_message, a_out, a_quietMissing, a_quietType, a_reader, a_records, a_state, a_where, item, items, last, result: GUESS(low) STANDIN; placeholder names
// HeapBlock: from unmapped/support/ServiceRequest.h, labelled there
// Items13e9ed0, JsonReadArray_13f1f30: from unmapped/support/FreeFunction_13e9ed0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_13e9ed0.h"

// A block of characters that starts empty.
struct Block13ea9e0
{
    // Makes a block that holds nothing.
    inline Block13ea9e0() :
        begin(nullptr),
        end(nullptr),
        capacityEnd(nullptr)
    {}

    // Empties the block without giving it back.
    inline void Clear()
    {
        char*& last = end;
        last = begin;
    }

    char* begin;        // 00
    char* end;          // 08
    char* capacityEnd;  // 10
};

// A text with room for Room characters in place; longer text would go to the block.
template <std::size_t Room>
struct Text13ea9e0
{
    // Makes an empty text.
    inline Text13ea9e0() :
        length(0)
    {
        inlineText[0] = 0;
        heap.Clear();
    }

    Block13ea9e0    heap;              // 00
    std::size_t     length;            // 18
    char            inlineText[Room];  // 20
};

// The record one array item is converted to.
struct Record13ea9e0
{
    Text13ea9e0<0x28>        text;  // 00
    HeapBlock<std::uint64_t> list;  // 48
};
static_assert(sizeof(Record13ea9e0) == 0x60, "Record13ea9e0 size");

struct Records13ea9e0;

// Stops with an error when the asked record count cannot be held.
[[noreturn]] void LengthError_1404240();

// Moves the records into a block with room for a_count of them.
void Reallocate_14034f0(Records13ea9e0* a_records, std::size_t a_count);

// Grows the block and adds a new record at a_where.
void Grow_13f5750(Records13ea9e0* a_records, Record13ea9e0* a_where);

// The converted records.
struct Records13ea9e0
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record13ea9e0);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_1404240();
            }
            Reallocate_14034f0(this, a_count);
        }
    }

    // Adds a new record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            ::new (static_cast<void*>(heap.end)) Record13ea9e0();
            ++heap.end;
        } else {
            Grow_13f5750(this, heap.end);
        }
    }

    // Gives the last record.
    inline Record13ea9e0* Back()
    { return heap.end - 1; }

    HeapBlock<Record13ea9e0> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert13ea9e0 = void (*)(std::uint64_t a_item, Record13ea9e0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Reads a named array and converts each item into a new record.
bool Function13ea9e0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13ea9e0 a_convert, Records13ea9e0* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13ea9e0
