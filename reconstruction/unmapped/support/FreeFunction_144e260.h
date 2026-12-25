// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; unmapped/support/FreeFunction_13e9ed0.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp) and written from the pinned image listing.
// Adapted bodies: Function144e260 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function144e260, Records144e260, Convert144e260, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record144e260: GUESS(low) STANDIN; only the size and the start values are known
// fields, Reallocate_1456070, Grow_1450fd0, LengthError_1456520: GUESS(low)
// JsonFieldExtractors1 types: GUESS(low) STANDIN; declared in unmapped/support/FreeFunction_13e9ed0.h
// a_context, a_convert, a_count, a_item, a_key, a_message, a_out, a_quietMissing, a_quietType, a_reader, a_records, a_state, a_where, item, items, result: GUESS(low) STANDIN; placeholder names
// HeapBlock: from unmapped/support/ServiceRequest.h, labelled there
// Items13e9ed0, JsonReadArray_13f1f30: from unmapped/support/FreeFunction_13e9ed0.h, labelled there
// Fields144e260, unk00: GUESS(low) STANDIN; only the size is known, its constructor is not reconstructed here
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_13e9ed0.h"

// The fields of one record; what they hold is not known.
struct Fields144e260
{
    // Sets the fields of a new record.
    Fields144e260();

    std::uint8_t unk00[0x1598];  // 0000
};

// The record one array item is converted to.
struct Record144e260
{
    Fields144e260 fields;  // 0000
};
static_assert(sizeof(Record144e260) == 0x1598, "Record144e260 size");

struct Records144e260;

// Stops with an error when the asked record count cannot be held.
[[noreturn]] void LengthError_1456520();

// Moves the records into a block with room for a_count of them.
void Reallocate_1456070(Records144e260* a_records, std::size_t a_count);

// Grows the block and adds a new record at a_where.
void Grow_1450fd0(Records144e260* a_records, Record144e260* a_where);

// The converted records.
struct Records144e260
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record144e260);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_1456520();
            }
            Reallocate_1456070(this, a_count);
        }
    }

    // Adds a new record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            ::new (static_cast<void*>(heap.end)) Record144e260();
            ++heap.end;
        } else {
            Grow_1450fd0(this, heap.end);
        }
    }

    // Gives the last record.
    inline Record144e260* Back()
    { return heap.end - 1; }

    HeapBlock<Record144e260> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert144e260 = void (*)(std::uint64_t a_item, Record144e260* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message, std::uint32_t a_context);

// Reads a named array and converts each item into a new record; a_context goes to every conversion.
bool Function144e260(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert144e260 a_convert, Records144e260* a_out, bool a_quietMissing, bool a_quietType, std::uint32_t a_context);  // compared: 0x144e260
