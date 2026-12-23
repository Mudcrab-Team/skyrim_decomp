// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcd45b0 BSTArray<Elementcd45b0,BSTSmallArrayHeapAllocator<8>>::SetSize
// CI hash: 0xcd45b0 ?SetSize@?$BSTArray@UElementcd45b0@@V?$BSTSmallArrayHeapAllocator@$07@@@@QEAA_NI@Z
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission), which the function calls; the body stands in BSTArray_ce0a20.h
#include "BSTArray_cd45b0.h"

// The size change of a small array with 0x8 bytes of inline storage.
template bool BSTArray<Elementcd45b0, BSTSmallArrayHeapAllocator<8>>::SetSize(std::uint32_t);
