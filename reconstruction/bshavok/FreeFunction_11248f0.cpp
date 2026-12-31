// Source exposure: mixed (the pinned image listing; bshavok/JobHandlerSetup_110c6a0.h and unmapped/support/FreeFunction_1124950.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x11248f0 FinishQueryJob
// CI hash: 0x11248f0 ?FinishQueryJob@@YAHPEAX000@Z
#include "FreeFunction_11248f0.h"

// Counts one part of a query as done; when it was the last one, passes the query on to Function1124950.
inline void FinishPart(CounterOwner1124950* a_entry, std::int32_t* a_openParts)
{
    if (--*a_openParts == 0) {
        Function1124950(a_entry);
    }
}

// Accounts for a finished part of a collision query. A query of another kind than the six is left alone.
// Returns 1 in every case.
// NOTE: original has a case of its own for each kind of query, although the six do the same; guess: every kind of query is a
// type of job of its own, and the source finishes each one as that type.
std::int32_t FinishQueryJob(void* a_environment, void* a_data, void* a_entry, void* a_job)
{
    CounterOwner1124950* const entry = static_cast<CounterOwner1124950*>(a_entry);
    std::int32_t* const        openParts = entry->openParts;
    switch (entry->kind) {
    case kQuery1125490:
        FinishPart(entry, openParts);
        break;
    case kQuery1124cf0:
        FinishPart(entry, openParts);
        break;
    case kQuery11250b0:
        FinishPart(entry, openParts);
        break;
    case kQuery1125670:
        FinishPart(entry, openParts);
        break;
    case kQuery11259e0:
        FinishPart(entry, openParts);
        break;
    case kQuery1126030:
        FinishPart(entry, openParts);
        break;
    }
    return 1;
}
