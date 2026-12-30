// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; the sources of the included headers, community declarations among them, labelled there).
// Code origin: Functioneaa720 is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Functioneaa720, from src/f4staging/f4blk_142410000_c_o2.cpp (0x14241c400) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_c_o2.cpp:261
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xeaa720 Functioneaa720
#include "FreeFunction_eaa720.h"

// Takes a block from the global heap and, when there is one, makes an Objecteaa720 in it; returns it, or null.
Objecteaa720* Functioneaa720(Member1_120920* a_source, std::int32_t a_value)
{
    void* block = g_globalHeap3275ae0->Alloc(sizeof(Objecteaa720), nullptr);
    if (block) {
        return new (block) Objecteaa720(a_source, a_value);
    }
    return nullptr;
}
