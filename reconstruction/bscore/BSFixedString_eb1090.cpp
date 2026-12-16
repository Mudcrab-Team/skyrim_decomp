// Source exposure: mixed (local binary analysis and community headers).
// Code origin: original reconstruction; community inline implementations were inspected.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeb1090 BSFixedString::Functioneb1090
// Adapted bodies: none
#include "BSFixedString_eb1090.h"
#include <intrin.h>

BSFixedString& BSFixedString::Functioneb1090(BSFixedString& a_rhs)
{
    const char* value = a_rhs.entry;
    if (value) {
        auto flags = reinterpret_cast<volatile long*>(const_cast<char*>(value) - 16);
        long current = *flags;
        long previous;
        do {
            previous = current;
            if ((current & 0x7fff) >= 0x7fff) {
                break;
            }
            // Pool references are shared by concurrent string owners.
            current = _InterlockedCompareExchange(flags, current + 1, current);
        } while (current != previous);
    }
    entry = value;
    ReleasePoolEntry(a_rhs);
    a_rhs.entry = nullptr;
    return *this;
}
