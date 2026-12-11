// Source exposure: mixed (the pinned image listing; through hkMemoryAllocator_aaa830.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: the declaration of hkContainerHeapAllocator in reconstruction/bshavok/hkpWorld_b5a190.h, as a shared header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkContainerHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Allocator, s_alloc, getAllocator: GUESS(low)
#pragma once

#include "hkMemoryAllocator_aaa830.h"

// The allocator heap containers use: one global allocator object, handed out as a plain memory allocator.
struct hkContainerHeapAllocator
{
    struct Allocator : hkMemoryAllocator
    {
    };

    static Allocator s_alloc;
    static hkMemoryAllocator& getAllocator() { return s_alloc; }
};
