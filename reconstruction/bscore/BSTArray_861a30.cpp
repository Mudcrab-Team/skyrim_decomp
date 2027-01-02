// Source exposure: mixed (the pinned image listing; bscore/BSTArray_ce0a20.h and gamebryo/nimain/NiPoint3_2dfa60.h, labelled there; through them: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array and the point come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x861a30 BSTArray<Element861a30,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x861a30 ?SetSize@?$BSTArray@UElement861a30@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// Adapted bodies: BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission) and BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission); the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_861a30.h"

// The size change of a heap array.
template bool BSTArray<Element861a30, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
