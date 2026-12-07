// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// 0x19bbb0 SynchronizedPriorityQueue::dtor_deleting
// CI hash: 0x19bbb0 ??_GSynchronizedPriorityQueue@@UEAAPEAXI@Z
// Adapted bodies: none
#include "SynchronizedPriorityQueue_19bbb0.h"

static void FreeEntries19bbb0(void* a_ptr)
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

// Guess: the class has a constructor of its own; its body is not recovered and is empty here.
SynchronizedPriorityQueue::SynchronizedPriorityQueue() {}

SynchronizedPriorityQueue::~SynchronizedPriorityQueue()
{
    for (std::uint32_t i = 0; i < count; ++i) {
        delete entries[i];
    }
    FreeEntries19bbb0(entries);
}
