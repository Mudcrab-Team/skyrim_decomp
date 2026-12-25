// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x1298220 Function1298220
#include "FreeFunction_1298220.h"

// Copy another entry into this one unless both are the same object.
Entry_1298220* Function1298220(Entry_1298220* entry, const Entry_1298220* other)
{
    if (entry != other) {
        AssignBase_1298220(entry, other);
        entry->title.Set(other->title.CStr(), 0);
        entry->detail.Set(other->detail.CStr(), 0);
        entry->modified.Set(other->modified.CStr(), 0);
        entry->created.Set(other->created.CStr(), 0);
        entry->count = other->count;
        entry->createdSeconds = other->createdSeconds;
        other->items.CopyTo(entry->items);
        entry->name.Set(other->name.CStr(), 0);
        entry->flag = other->flag;
    }
    return entry;
}
