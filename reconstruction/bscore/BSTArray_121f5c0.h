// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, type information of the image and community headers).
// Code origin: original; the array and the record come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArray::CopyTo: from bscore/BSTArray_ce0a20.h, labelled there
// Record_121f040: from unmapped/support/Records_121f040.h, labelled there
// a_start, a_count, a_item: GUESS(low)
// The bodies at 0x121f040 and 0x121fb70 are compared as Records_121f040::Construct and ArrayConstruct_121fb70, views of the same array.
#pragma once

#include "bscore/BSTArray_ce0a20.h"
#include "unmapped/support/Records_121f040.h"

template <>
void BSTArray<Record_121f040, BSScrapArrayAllocator>::ConstructItems(std::uint32_t a_start, std::uint32_t a_count);  // noinline: own body at 0x121fb70, called there by the target
// noinline: own body at 0x121f040, called there by the target
template <>
__declspec(noinline) inline void BSTArray<Record_121f040, BSScrapArrayAllocator>::ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const Record_121f040& a_item)
{
    Record_121f040* item = QItems() + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (item) Record_121f040(a_item);
        ++item;
    }
}
