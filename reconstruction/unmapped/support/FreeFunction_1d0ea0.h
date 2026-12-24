// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: from bscore/BSFixedString_eb1280.h, labelled there
// data, capacity, size, clear: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NameArray1d0ea0 is a partial view of BSTArray<BSFixedString>
// NameArray1d0ea0, AppendName1d0ea0, ParseNames1d0ea0, g_names1d0ea0, g_nameList1d0ea0, unk0C, unk14, Function1d0ea0, a_text, a_append, a_name: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSFixedString_eb1280.h"

class NameArray1d0ea0
{
public:
    // Forgets the names but keeps their storage.
    void clear()
    {
        if (data) {
            size = 0;
        }
    }

    BSFixedString* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
    std::uint32_t  unk14;     // 14
};
static_assert(sizeof(NameArray1d0ea0) == 0x18, "NameArray1d0ea0 size");

// Stateless: adds each name that the parser finds to the global array.
struct AppendName1d0ea0
{
};

extern NameArray1d0ea0 g_names1d0ea0;     // external: 0x21a3760
extern const char*     g_nameList1d0ea0;  // external: 0x2078000, a comma-separated list

// Callee at 0x1d06a0, declared only: passes on every name of a comma-separated list.
void ParseNames1d0ea0(const char* a_text, const AppendName1d0ea0& a_append);

bool Function1d0ea0(const char* a_name);  // compared: 0x1d0ea0
