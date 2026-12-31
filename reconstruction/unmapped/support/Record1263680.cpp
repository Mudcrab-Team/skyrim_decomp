// Source exposure: mixed (the pinned image listing; Element1477010.h, FreeFunction_126f3f0.h, GrowthAllocator.h and TextRecord1263460.h of unmapped/support, CrashLogger PDB names among them, labelled there).
// Code origin: the body named under Adapted bodies is adapted from a merged unit; the rest is read from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function1263680 follows Function1263540 of the merged unmapped/support/TextRecord1263460.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1263680 Function1263680
// CI hash: 0x1263680 ?Function1263680@@YAPEAURecord1263680@@PEAXAEBU1@@Z
#include "Record1263680.h"

#include <new>

// Makes a copy of a record in the memory it is given.
Record1263680* Function1263680(void* a_memory, const Record1263680& a_source)
{
    return new (a_memory) Record1263680(a_source);
}
