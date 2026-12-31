// Source exposure: mixed (the pinned image listing; the merged bscore/ScrapList502800.cpp and its header, which have names and bodies from a sibling decompilation; the sources of the included bscore/ScrapHeapAllocator1d04c0.h, labelled there).
// Code origin: adapted from the merged ScrapList502800 in bscore/ScrapList502800.cpp and its header; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ScrapList11f00c0::Clear, ScrapList11f00c0::Free and ScrapList11f00c0::~ScrapList11f00c0, from the merged bscore/ScrapList502800.cpp and its header (there after momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14055d170.cpp:1
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11f00c0 ScrapList11f00c0::~ScrapList11f00c0
// CI hash: 0x11f00c0 ??1ScrapList11f00c0@@QEAA@XZ
#include "ScrapList11f00c0.h"

// Frees all nodes, then the sentinel.
ScrapList11f00c0::~ScrapList11f00c0()
{
    Clear();
    if (pSentinel) {
        Free(pSentinel);
        pSentinel = nullptr;
    }
}
