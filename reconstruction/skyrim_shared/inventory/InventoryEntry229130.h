// Source exposure: binary-analysis (pinned-image observations).
// Code origin: written from pinned-image observations. Stamped as a twin of matched 0x229080 (skyrim_shared/inventory/InventoryEntry229080): source copied, names replaced by placeholders.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// ExtraDataList229130, ExtraListNode229130, InventoryEntry229130, HasFlag, GetCount, CountFlagged, item, next, object, extraLists: GUESS(low)
#pragma once
#include <cstdint>

class ExtraDataList229130
{
public:
    bool HasFlag() const;
    std::int16_t GetCount() const;
};

struct ExtraListNode229130
{
    ExtraDataList229130* item;  // 00
    ExtraListNode229130* next;  // 08
};

class InventoryEntry229130
{
public:
    std::int32_t CountFlagged() const;

    void* object;                    // 00
    ExtraListNode229130* extraLists; // 08
};
