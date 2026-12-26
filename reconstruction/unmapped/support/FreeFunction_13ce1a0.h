// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from this project's reconstruction of 0x13e8b80 (unmapped/support/FreeFunction_13e8b80.h, FreeFunction_13e8b80.cpp).
// SPDX-License-Identifier: CC0-1.0
// Function13ce1a0, HeapItems13ce1a0, Items13ce1a0, Records13ce1a0, Convert13ce1a0, heap, size, local, begin, end, Capacity, Append_13d0740: GUESS(low)
// a_reader, a_key, a_convert, a_out, a_quietMissing, a_quietType, a_records, a_item, a_state, a_message: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include "Owner13ced80_13ced80.h"
#include "ServiceRequest.h"
#include "../buffers/HookedText_1268750.h"
#include "../../std/StdAllocator13d09b0.h"
#include "../wrappers/JsonFieldExtractors1.h"

struct ConfigNode;  // a tree node; FixedVector_139e5c0.h

// The heap block of a JSON array's items; it gives its memory back through the program's memory hooks.
struct HeapItems13ce1a0
{
    std::vector<std::uint64_t, HookAllocator1268750<std::uint64_t>> heap;  // 00
};

// The items of a JSON array: one in place, more in the heap block.
struct Items13ce1a0 : HeapItems13ce1a0
{
    // Forgets the items; the heap block gives its memory back afterwards.
    ~Items13ce1a0()
    {
        if (!heap.empty()) {
            heap.clear();
        }
        size = 0;
    }

    // Gives the first item.
    std::uint64_t* begin() { return !heap.empty() ? heap.data() : local; }

    // Gives the place behind the last item.
    std::uint64_t* end() { return !heap.empty() ? heap.data() + size : local + size; }

    std::size_t   size = 0;  // 18
    std::uint64_t local[1];  // 20
};
static_assert(offsetof(Items13ce1a0, size) == 0x18, "Items13ce1a0 size");
static_assert(offsetof(Items13ce1a0, local) == 0x20, "Items13ce1a0 local");

// Collects the children of the list node at a path into a_out. Returns 0 on success, else an error code. A view of the
// merged Function139e5c0, which takes FixedVector<const ConfigNode*, 1>; its header includes JsonCallbackExtractors.h,
// which cannot stand beside JsonFieldExtractors1.h.
int Function139e5c0(const ConfigNode* a_root, const char* a_path, Items13ce1a0& a_out);  // callee at 0x139e5c0

// The converted records: one in place, more in the heap block.
struct Records13ce1a0
{
    // Returns how many records fit without another block.
    std::size_t Capacity() const { return !heap.empty() ? heap.capacity() : 1; }

    std::vector<Element13ced80, StdAllocator13d09b0<Element13ced80>> heap;  // 00
    std::size_t                                                      size;  // 18
};
static_assert(offsetof(Records13ce1a0, size) == 0x18, "Records13ce1a0 size");

// Converts one array item into a record and reports a failure in the state.
using Convert13ce1a0 = void (*)(std::uint64_t a_item, Element13ced80* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Adds an empty record at the end.
void Append_13d0740(Records13ce1a0* a_records);  // callee at 0x13d0740, declared only

// Gives the last record. The merged Obj13d06f0.h has this function as a member of a stand-in array with an element
// class of its own.
Element13ced80* Back_13d06f0(Records13ce1a0* a_records);  // callee at 0x13d06f0, declared only

// Reads a named array and converts each item into a new record.
bool Function13ce1a0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13ce1a0 a_convert, Records13ce1a0* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13ce1a0
