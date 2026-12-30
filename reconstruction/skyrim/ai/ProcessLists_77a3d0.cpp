// Source exposure: mixed (the pinned image listing; community declarations; sibling names; the sources of the included bscore/BSSimpleList.h, bscore/BSTArray_1748790.h, bscore/BSTSingletonSDM.h and skyrim_shared/quest/MoviePlayer_11b2490.h, labelled there).
// Code origin: the steps over the two global arrays are adapted from the merged bscore/BSTArray_585690.h; the rest is an original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReleaseElements and DestroyElements, from BSTArray::~BSTArray in the merged bscore/BSTArray_585690.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (CC0-1.0); nothing was adapted from it
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x77a3d0 ProcessLists::~ProcessLists
// CI hash: 0x77a3d0 ??1ProcessLists@@QEAA@XZ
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
