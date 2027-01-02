// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the array and the load buffer come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TimedEntryList, TimedEntryList::LoadEntries, TimedEntryList::entries, a_buffer: GUESS(low); only this function shows the class, the names follow SaveTimedEntries
// TimedEntry7620c0, GetTickCount, BSTArray, BSTSmallArrayHeapAllocator, BGSLoadGameBuffer: from the included headers, labelled there
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h"
#include "FreeFunction_7620c0.h"

// Values with the time at which each was stored; two of them fit inside the object. Partial view: only the list is known.
// SaveTimedEntries writes the same list and sees it as TimedEntryArray7620c0.
class TimedEntryList
{
public:
    void LoadEntries(BGSLoadGameBuffer* a_buffer);  // compared: 0x762190

    BSTArray<TimedEntry7620c0, BSTSmallArrayHeapAllocator<2 * sizeof(TimedEntry7620c0)>> entries;  // 00
};
static_assert(sizeof(TimedEntryList) == 0x30, "the list with two places inside");
