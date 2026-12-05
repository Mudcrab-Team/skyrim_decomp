// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// 0x19c710 Function19c710
// CI hash: 0x19c710 ?Function19c710@@YAPEAUNode19c710@@PEAUQueue19c710@@I@Z
// Adapted bodies: none
#include "FreeFunction_19c710.h"

Node19c710* Function19c710(Queue19c710* a_queue, std::uint32_t a_index)
{
    AutoMemContext memContext(4);
    return new Node19c710(a_queue, &a_queue->entries[a_index * 2], &a_queue->entries[a_index * 2 + 1]);
}
