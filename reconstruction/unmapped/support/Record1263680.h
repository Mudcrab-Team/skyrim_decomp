// Source exposure: mixed (the pinned image listing; Element1477010.h, FreeFunction_126f3f0.h, GrowthAllocator.h and TextRecord1263460.h of unmapped/support, CrashLogger PDB names among them, labelled there).
// Code origin: the body named under Adapted bodies is adapted from a merged unit; the rest is read from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function1263680 follows Function1263540 of the merged unmapped/support/TextRecord1263460.cpp
// Record1263680: GUESS(low) STANDIN; what the record describes is unknown
// Function1263680, a_memory, a_source: GUESS(low)
// list000, unk720, unk724, unk728, unk730, text738, unk798, text7A0: GUESS(low); a list, texts and values of unknown meaning
// ItemList1263680, heap, count, unk020, a_other, AsArray: GUESS(low) STANDIN; the memory of the merged Array126f3f0, whose header gives its vector no type that can be copied
// ItemList1263680::~ItemList1263680: GUESS(low); merged as Obj126f090::~Obj126f090 (unmapped/support/Obj126f090.h), a class that holds eight bytes only
// Element1477010, GrowthAllocator: from Element1477010.h and GrowthAllocator.h, labelled there
// Array126f3f0, Function126f3f0: from FreeFunction_126f3f0.h, labelled there
// RecordText1263460, InlineText1270a00: from RecordText1263460.h and buffers/InlineText1270a00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Element1477010.h"
#include "FreeFunction_126f3f0.h"
#include "GrowthAllocator.h"
#include "TextRecord1263460.h"

// A list that keeps its first two items in place. When there are more, all of them are in the vector.
class ItemList1263680
{
public:
    // Copies the vector and then the whole list.
    // NOTE: original copies the vector twice: Function126f3f0 assigns it again.
    ItemList1263680(const ItemList1263680& a_other) :
        heap(a_other.heap), count(0)
    {
        Function126f3f0(AsArray(), a_other.AsArray());
    }

    ~ItemList1263680();  // callee at 0x126f090

private:
    // The list as the merged function that copies it takes it.
    // cast: the two merged headers describe this memory by types that share no base
    Array126f3f0* AsArray() { return reinterpret_cast<Array126f3f0*>(this); }
    // The same for a list that is only read.
    const Array126f3f0* AsArray() const { return reinterpret_cast<const Array126f3f0*>(this); }

    std::vector<Element1477010, GrowthAllocator<Element1477010>> heap;           // 000
    std::size_t                                                  count;          // 018
    std::uint64_t                                                unk020[0xE0];   // 020, room for two items
};
static_assert(sizeof(ItemList1263680) == 0x20 + 2 * sizeof(Element1477010), "ItemList1263680 size");

// A list of up to two items in place or more in a vector, two texts and five values.
struct Record1263680
{
    ItemList1263680                      list000;  // 000 (size 0x720)
    std::uint8_t                         unk720;   // 720
    std::uint32_t                        unk724;   // 724
    std::uint32_t                        unk728;   // 728
    std::uint64_t                        unk730;   // 730
    RecordText1263460<InlineText1270a00> text738;  // 738 (size 0x60)
    std::uint64_t                        unk798;   // 798
    RecordText1263460<InlineText1270a00> text7A0;  // 7A0 (size 0x60)
};
static_assert(offsetof(Record1263680, text738) == 0x738, "Record1263680::text738 offset");
static_assert(offsetof(Record1263680, text7A0) == 0x7A0, "Record1263680::text7A0 offset");
static_assert(sizeof(Record1263680) == 0x800, "Record1263680 size");

// Makes a copy of a record in the memory it is given.
Record1263680* Function1263680(void* a_memory, const Record1263680& a_source);
