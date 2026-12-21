// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x14a2360 (unmapped/support/FreeFunction_14a2360): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Adapted bodies: none
// 0x14a2300 Function14a2300
// CI hash: 0x14a2300 ?Function14a2300@@YAPEAUEntry14a2300@@PEAU1@I@Z
#include "FreeFunction_14a2300.h"
#include <cstring>

// guess: clears the payload region, tags the entry and stores the given value, returning the entry.
Entry14a2300* Function14a2300(Entry14a2300* a_entry, std::uint32_t a_value)
{
    memset(&a_entry->unk04, 0, sizeof a_entry->unk04);
    a_entry->unk00 = 3;
    a_entry->unk04lo = a_value;
    return a_entry;
}
