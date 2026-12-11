// Source exposure: binary-analysis (pinned-image observations).
// Code origin: written from pinned-image observations. Stamped as a twin of matched 0x229080 (skyrim_shared/inventory/InventoryEntry229080): source copied, names replaced by placeholders.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0x229130 InventoryEntry229130::CountFlagged
// CI hash: 0x229130 ?CountFlagged@InventoryEntry229130@@QEBAHXZ
#include "InventoryEntry229130.h"

// Sum the stack counts of all extra data lists that carry the flag.
std::int32_t InventoryEntry229130::CountFlagged() const
{
    std::int32_t total = 0;
    ExtraListNode229130* node = extraLists;
    while (node)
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
        node = node->next;
    }
    return total;
}
