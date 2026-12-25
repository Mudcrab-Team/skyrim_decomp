// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; unmapped/support/FreeFunction_13e9ed0.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp) and written from the pinned image listing.
// Adapted bodies: Function144df90 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function144df90, Records144df90, Convert144df90, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record144df90: GUESS(low) STANDIN; only the size and the start values are known
// fields, Reallocate_1455c10, Grow_14508d0, LengthError_1456480: GUESS(low)
// JsonFieldExtractors1 types: GUESS(low) STANDIN; declared in unmapped/support/FreeFunction_13e9ed0.h
// a_convert, a_count, a_item, a_key, a_message, a_out, a_quietMissing, a_quietType, a_reader, a_records, a_state, a_where, item, items, result: GUESS(low) STANDIN; placeholder names
// HeapBlock: from unmapped/support/ServiceRequest.h, labelled there
// Items13e9ed0, JsonReadArray_13f1f30: from unmapped/support/FreeFunction_13e9ed0.h, labelled there
// Fields144df90, unk00: GUESS(low) STANDIN; only the size is known, its constructor is not reconstructed here
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_13e9ed0.h"

// The fields of one record; what they hold is not known.
struct Fields144df90
{
    // Sets the fields of a new record.
    Fields144df90();

    std::uint8_t unk00[0x5618];  // 0000
};

// The record one array item is converted to.
struct Record144df90
{
    Fields144df90 fields;  // 0000
};
static_assert(sizeof(Record144df90) == 0x5618, "Record144df90 size");

struct Records144df90;

// Stops with an error when the asked record count cannot be held.
[[noreturn]] void LengthError_1456480();

// Moves the records into a block with room for a_count of them.
void Reallocate_1455c10(Records144df90* a_records, std::size_t a_count);

// Grows the block and adds a new record at a_where.
void Grow_14508d0(Records144df90* a_records, Record144df90* a_where);

// The converted records.
struct Records144df90
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record144df90);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_1456480();
            }
            Reallocate_1455c10(this, a_count);
        }
    }

    // Adds a new record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            ::new (static_cast<void*>(heap.end)) Record144df90();
            ++heap.end;
        } else {
            Grow_14508d0(this, heap.end);
        }
    }

    // Gives the last record.
    inline Record144df90* Back()
    { return heap.end - 1; }

    HeapBlock<Record144df90> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert144df90 = void (*)(std::uint64_t a_item, Record144df90* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Reads a named array and converts each item into a new record.
bool Function144df90(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert144df90 a_convert, Records144df90* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x144df90
