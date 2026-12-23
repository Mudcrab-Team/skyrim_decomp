// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x9bb470 Function9bb470
// CI hash: 0x9bb470 ?Function9bb470@@YAHPEAUSearch9bb470@@PEAUCandidate9bb470@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_9bb470.h"

// Remembers the candidate when its identifier matches; stops once one is stored.
std::int32_t Function9bb470(Search9bb470* a_search, Candidate9bb470* a_candidate)
{
    if (a_candidate && a_candidate->id == a_search->id) {
        a_search->found = a_candidate;
    }
    return a_search->found ? 0 : 1;
}
