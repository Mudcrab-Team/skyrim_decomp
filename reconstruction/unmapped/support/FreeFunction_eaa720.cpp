// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed and bscore/MemoryContextImpl_d7d810.h and unmapped/support/Obj120920.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xeaa720 Functioneaa720
// CI hash: 0xeaa720 ?Functioneaa720@@YAPEAVObjecteaa720@@PEAUMember1_120920@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_c_o2.cpp:261
// Adapted bodies: Functioneaa720, from src/f4staging/f4blk_142410000_c_o2.cpp (0x14241c400) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_eaa720.h"

// Takes a block from the global heap and, when there is one, makes an Objecteaa720 in it; returns it, or null.
Objecteaa720* Functioneaa720(Member1_120920* a_source, std::int32_t a_value)
{
    void* block = reinterpret_cast<GMemoryHeap_eaa720*>(g_globalHeap3275ae0)->Slot0A(sizeof(Objecteaa720), nullptr);
    return block ? new (block) Objecteaa720(a_source, a_value) : nullptr;
}
