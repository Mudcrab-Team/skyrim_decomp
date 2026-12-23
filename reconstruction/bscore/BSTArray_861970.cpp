// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x861970 BSTArray<Element861970,BSTArrayHeapAllocator>::Remove
// CI hash: 0x861970 ?Remove@?$BSTArray@UElement861970@@VBSTArrayHeapAllocator@@@@QEAA?AV?$BSTArrayIterator@UElement861970@@@@V2@@Z
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission), which the function calls; the body stands in BSTArray_ce0a20.h
#include "BSTArray_861970.h"

// The removal from a heap array.
template BSTArrayIterator<Element861970> BSTArray<Element861970, BSTArrayHeapAllocator>::Remove(BSTArrayIterator<Element861970>);
