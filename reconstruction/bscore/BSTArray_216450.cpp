// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x216450 BSTArray<Element216450,BSTArrayHeapAllocator>::InsertCopy
// CI hash: 0x216450 ?InsertCopy@?$BSTArray@UElement216450@@VBSTArrayHeapAllocator@@@@QEAA_NIAEBUElement216450@@@Z
// Adapted bodies: none; the body stands in BSTArray_ce0a20.h
#include "BSTArray_216450.h"

// The insertion into a heap array, with the copy built by the member that fills several places.
template bool BSTArray<Element216450, BSTArrayHeapAllocator>::InsertCopy(std::uint32_t, const Element216450&);
