// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14061f190.cpp:1
// 0x3f1080 ResponseListWrapper::CopyResponseList
// CI hash: 0x3f1080 ?CopyResponseList@ResponseListWrapper@@QEAAXPEAVTESResponse@@@Z
// Adapted bodies: CopyResponseList follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ResponseListWrapper_3f1080.h"
namespace
{
// Memory context of the copied responses.
constexpr std::uint32_t kResponseContext = 0x5A;
}

// Replaces the list by copies of the responses of another one, in the same order.
void ResponseListWrapper::CopyResponseList(TESResponse* a_source)
{
    ClearResponseList();

    TESResponse* previous = nullptr;
    while (a_source)
    {
        AutoMemContext context(kResponseContext);

        TESResponse* copy = new TESResponse;
        copy->Copy(a_source);

        if (previous)
        {
            previous->pNext = copy;
        }
        else if (!pHead)
        {
            pHead = copy;
        }
        else
        {
            TESResponse* tail = pHead;
            while (tail->pNext)
            {
                tail = tail->pNext;
            }
            tail->pNext = copy;
        }

        previous = copy;
        a_source = a_source->pNext;
    }
}
