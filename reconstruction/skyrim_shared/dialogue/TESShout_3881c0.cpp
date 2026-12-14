// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3881c0 TESShout::Function3881c0
// Adapted bodies: none
#include "TESShout_3881c0.h"

// Reads the indexed word's sub-object at +0x30, optionally reporting a value
// through the out slot, then forwards to the second query on the same fields.
std::int32_t TESShout::Function3881c0(int a_index, std::int32_t* a_out)
{
    ShoutWordStandin& word = words60[a_index];
    if (word.ptr != nullptr) {
        if (a_out != nullptr) {
            *a_out = Callee20d280(word.ptr + 0x30);
        }
        return Callee20d100(word.ptr + 0x30);
    }
    return 0;
}
