// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d559e0, Table, Object, NumberHash, a_object, unk10: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"
#include "GPtr.h"
#include "GRefCountImpl.h"

// A set of counted objects by the number that each one holds.
struct HashTypes_d559e0
{
    // A counted object with a number.
    struct Object : GRefCountImpl
    {
        std::int32_t unk10;  // 10
    };

    // Returns the number.
    struct NumberHash
    {
        UPInt operator()(const GPtr<Object>& a_object) const { return a_object._ptr->unk10; }
    };

    using Table = GHashSet<GPtr<Object>, NumberHash, GlobalHashAllocator<0x2>>;
};
