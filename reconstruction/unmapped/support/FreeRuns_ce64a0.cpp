// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FreeRuns_ce64a0::MergeFrom.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce64a0 FreeRuns_ce64a0::MergeFrom
// CI hash: 0xce64a0 ?MergeFrom@FreeRuns_ce64a0@@QEAA_KPEAURun_ce64a0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_8_o2.cpp:444
// Adapted bodies: FreeRuns_ce64a0::MergeFrom.
#include "FreeRuns_ce64a0.h"

// The end of the store follows the merged run when it swallowed the last one.
std::size_t FreeRuns_ce64a0::MergeFrom(Run_ce64a0* a_run)
{
    std::size_t size = a_run->size;
    Run_ce64a0* tail = a_run;
    Run_ce64a0* adjacent = a_run->Advance(size);
    std::size_t length;
    if (adjacent < end && !((length = adjacent->size) & 1)) {
        Remove(a_run, size);
        do {
            tail = adjacent;
            Remove(adjacent, length);
            size += length;
            adjacent = adjacent->Advance(length);
        } while (adjacent < end && !((length = adjacent->size) & 1));
        a_run->size = size;
        Add(a_run, size);
    }
    if (tail == last) {
        last = a_run;
    }
    return size;
}
