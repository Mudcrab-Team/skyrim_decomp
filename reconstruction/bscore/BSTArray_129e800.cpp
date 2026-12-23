// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the elements come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x129e800 BSTArray<BSPlatform::BSUserContent,BSTArrayHeapAllocator>::AddUnchecked
// CI hash: 0x129e800 ?AddUnchecked@?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@QEAAIAEBVBSUserContent@BSPlatform@@@Z
// Adapted bodies: none; the body stands in BSTArray_ce0a20.h
#include "BSTArray_129e800.h"

// The append without a test for memory, to a heap array.
template std::uint32_t BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>::AddUnchecked(const BSPlatform::BSUserContent&);
