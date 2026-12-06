// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x229080 (skyrim_shared/inventory/InventoryEntry229080): source copied, names replaced by placeholders.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:353
// SPDX-License-Identifier: CC0-1.0
// 0x229130 InventoryEntry229130::CountFlagged
// CI hash: 0x229130 ?CountFlagged@InventoryEntry229130@@QEBAHXZ
#include "InventoryEntry229130.h"

// Sum the stack counts of all extra data lists that carry the flag.
std::int32_t InventoryEntry229130::CountFlagged() const
{
    std::int32_t total = 0;
    for (ExtraListNode229130* node = extraLists; node; node = node->next)
    {
        ExtraDataList229130* list = node->item;
        if (!list)
        {
            break;
        }
        if (list->HasFlag())
        {
            total += list->GetCount();
        }
    }
    return total;
}
