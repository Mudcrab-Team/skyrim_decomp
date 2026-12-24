// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d0ea0 Function1d0ea0
// CI hash: 0x1d0ea0 ?Function1d0ea0@@YA_NPEBD@Z
// Adapted bodies: none.
#include "FreeFunction_1d0ea0.h"

#include <cstring>

// Whether the configured list holds the name; the list is parsed when no names are loaded yet.
bool Function1d0ea0(const char* a_name)
{
    if (g_names1d0ea0.size == 0 && std::strlen(g_nameList1d0ea0) != 0) {
        g_names1d0ea0.clear();
        ParseNames1d0ea0(g_nameList1d0ea0, AppendName1d0ea0());
    }

    for (std::uint32_t i = 0; i < g_names1d0ea0.size; ++i) {
        BSFixedString* names = g_names1d0ea0.data;
        if (names[i] == a_name) {
            return true;
        }
    }
    return false;
}
