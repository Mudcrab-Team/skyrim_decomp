// Source exposure: mixed (sibling bodies from momusdigital/fnv_decomp@2b07cb3e, in the included header; the pinned image listing; CrashLogger PDB names; a name also in the 2013 symbol map; declarations of bshavok/hkMapBase_b71400.h, labelled there)
// Code origin: the map template of the included header, adapted there from the sibling decompilation; the .cpp instantiates one of its members.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc78d10 hkMapBase::resizeTable
// CI hash: 0xc78d10 ?resizeTable@?$hkMapBase@IUTempTraceTotals@@UIntegerKeyOperations@@@@QEAAXAEAVhkMemoryAllocator@@H@Z
// Labels: hkMapBase_c78d10.h.
// Adapted bodies: resizeTable of the included template, from momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:866 (CC0-1.0).
#include "hkMapBase_c78d10.h"

// noinline: the image calls it at 0xc78550 from this function; compared in hkMapBase_b71400.cpp.
template <> int TempTraceTotalsMap::insert(hkMemoryAllocator&, std::uint32_t, TempTraceTotals);

// Moves the totals into a new table of the given capacity.
template void TempTraceTotalsMap::resizeTable(hkMemoryAllocator&, int);
