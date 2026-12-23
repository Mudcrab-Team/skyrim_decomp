// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d55800, Table, Value, a_src, unk00: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GASStringKey.h"
#include "GHashSetBase.h"

// A map from a script string to a value of five words.
struct HashTypes_d55800
{
    // Five words that own objects; only the size and the three functions are known here.
    struct Value
    {
        Value(const Value& a_src);           // callee at 0xd3f080, declared only
        ~Value();                            // callee at 0xd40430, declared only
        void operator=(const Value& a_src);  // callee at 0xd404f0, declared only

        std::uint64_t unk00[5];  // 00
    };

    using Table = GHashUncached<GASStringKey, Value, GASStringKey::HashF, AutoHashAllocator<0x143>>;
};
