// Source exposure: mixed (the pinned image listing; the sources of the included headers, community declarations and CrashLogger PDB names among them, labelled there; skyrim/ai/ProcessLists_219e570.h for the layout and the member names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x77a3d0 ProcessLists::~ProcessLists
#include "ProcessLists_77a3d0.h"

// Deletes the first crime of the list, when there is one, and tells whether it did.
inline bool DropHeadCrime(CrimeList& a_list)
{
    Crime* const crime = a_list.m_item;
    if (!crime) {
        return false;
    }
    delete crime;
    a_list.RemoveHead();
    return true;
}

// Empties the lists of the run time and frees the crimes that are still listed.
ProcessLists::~ProcessLists()
{
    DestroyElements(g_array3245540);

    for (int i = 0; i < 7; ++i) {
        CrimeList* const list = globalCrimes[i];
        if (list) {
            while (DropHeadCrime(*list)) {
            }
            delete list;
        }
    }

    aliveActorList.RemoveAll();

    ReleaseElements(g_array3245568);
}
