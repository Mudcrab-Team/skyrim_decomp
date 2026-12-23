// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d14d00, Table, Part, Value, a_src, unk00, unk18: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GASStringKey.h"
#include "GHashSetBase.h"
#include "StoredGASValue.h"

// A map from a script string to a value of two parts.
struct HashTypes_d14d00
{
    // Three words with an assignment of their own.
    struct Part
    {
        void operator=(const Part& a_src);  // callee at 0xd16820, declared only

        std::uint64_t unk00[3];  // 00
    };

    // That part and a script value. The copy and the destructor are functions of their own; the assignment is the
    // generated one.
    struct Value
    {
        Value(const Value& a_src);  // callee at 0xd114d0, declared only
        ~Value();                   // callee at 0xd11940, declared only

        Part           unk00;  // 00
        StoredGASValue unk18;  // 18
    };

    using Table = GHashUncached<GASStringKey, Value, GASStringKey::HashF, AutoHashAllocator<0x143>>;
};
