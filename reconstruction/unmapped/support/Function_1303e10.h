// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: twin of the matched 0x126e480 (reconstruction/unmapped/support/Function_126e480.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_1303e10, Helper_1264e70, g_3356368, g_3356370, data, end, cap: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

void Helper_1264e70(void* a_data, void* a_end, void* a_self);

extern std::uint64_t g_3356368;
extern void (*g_3356370)(void*);

class Function_1303e10
{
public:
    ~Function_1303e10();  // compared: 0x1303e10

    void* data;
    void* end;
    void* cap;
};
