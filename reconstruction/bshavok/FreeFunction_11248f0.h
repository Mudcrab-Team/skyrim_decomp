// Source exposure: mixed (the pinned image listing; bshavok/JobHandlerSetup_110c6a0.h and unmapped/support/FreeFunction_1124950.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// FinishQueryJob, a_environment, a_data, a_entry, a_job: from bshavok/JobHandlerSetup_110c6a0.h, labelled there
// Function1124950, CounterOwner1124950, kind, openParts: from unmapped/support/FreeFunction_1124950.h, labelled there
// QueryKind11248f0, kQuery1125490, kQuery1124cf0, kQuery11250b0, kQuery1125670, kQuery11259e0, kQuery1126030: GUESS(low); each kind is called after the step that JobHandlerSetup_110c6a0 lists for it
// FinishPart, a_openParts, entry: GUESS(low)
#pragma once

#include <cstdint>

#include "../unmapped/support/FreeFunction_1124950.h"
#include "JobHandlerSetup_110c6a0.h"

// The kinds of collision query whose finished parts are counted: the places of their steps in g_querySteps.
// The seventh step of that table, QueryStep1126170, has no kind here.
enum QueryKind11248f0 : std::uint8_t
{
    kQuery1125490 = 0,  // QueryStep1125490 works on it
    kQuery1124cf0 = 1,  // QueryStep1124cf0
    kQuery11250b0 = 2,  // QueryStep11250b0
    kQuery1125670 = 3,  // QueryStep1125670
    kQuery11259e0 = 4,  // QueryStep11259e0
    kQuery1126030 = 5,  // QueryStep1126030
};

// Counts one part of a query as done; when it was the last one, passes the query on to Function1124950.
inline void FinishPart(CounterOwner1124950* a_entry, std::int32_t* a_openParts)
{
    if (--*a_openParts == 0) {
        Function1124950(a_entry);
    }
}
