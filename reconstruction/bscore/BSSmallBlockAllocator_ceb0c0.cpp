// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xceb0c0 BSSmallBlockAllocator::dtor_deleting
// CI hash: 0xceb0c0 ??_GBSSmallBlockAllocator@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSSmallBlockAllocator_ceb0c0.h"

BSSmallBlockAllocator::~BSSmallBlockAllocator()
{
    if (allocBase) {
        VirtualFree(allocBase, 0, 0x8000);
    }
}
