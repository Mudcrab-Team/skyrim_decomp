// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the elements come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ac9f0 BSTArray<BSString,BSTArrayHeapAllocator>::BSTArray
// CI hash: 0x5ac9f0 ??0?$BSTArray@VBSString@@VBSTArrayHeapAllocator@@@@QEAA@AEBV0@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), which the constructor calls; the body stands in BSTArray_ce0a20.h
#include "BSTArray_5ac9f0.h"

// The copy constructor of a heap array.
template BSTArray<BSString, BSTArrayHeapAllocator>::BSTArray(const BSTArray<BSString, BSTArrayHeapAllocator>&);
