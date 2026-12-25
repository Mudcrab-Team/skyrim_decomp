// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14957e0 Function_14957e0
#include "FreeFunction_14957e0.h"

// Records the entry under the given number in the table's map.
static inline void Insert_14957e0(Numbering_14957e0* a_numbering, const Entry_14957e0& a_entry,
    const std::uint32_t& a_number)
{
    Slot_14957e0 slot;
    Insert_1496030(&a_numbering->table->map, a_entry, a_number, slot);
}

// Gives the entry the next number and reports that the walk continues.
static inline std::int32_t NumberEntry_14957e0(Numbering_14957e0* a_numbering, const Entry_14957e0& a_entry)
{
    Insert_14957e0(a_numbering, a_entry, a_numbering->next++);
    return 1;
}

// Walks a node chain and numbers the entries of each branch node, before or after the child.
std::int32_t Function_14957e0(Node_14957e0* a_node, Numbering_14957e0* a_numbering, std::int32_t a_order)
{
    std::int32_t result = 1;
    if ((a_node->flags & 3) == 3) {
        if (a_order == 0 && a_node->child) {
            result = Function_14957e0(a_node->child, a_numbering, a_order);
        }

        const std::uint32_t flags = a_node->flags;
        Entry_14957e0*      entry = reinterpret_cast<Entry_14957e0*>(a_node->storage + ((flags >> 2) & 0x3F));
        Entry_14957e0*      end = entry + ((flags >> 8) & 0x3FF);
        for (; entry != end && result == 1; ++entry) {
            result = NumberEntry_14957e0(a_numbering, *entry);
        }

        if (a_order == 2 && a_node->child && result == 1) {
            result = Function_14957e0(a_node->child, a_numbering, a_order);
        }
    }
    return result;
}
