// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, type information of the image and community headers).
// Code origin: the array and the record come from the included headers; the specialised construct step follows BSTArray::ConstructItems of bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x121f5c0 BSTArray<Record_121f040,BSTArrayHeapAllocator>::CopyTo<BSScrapArrayAllocator>
// CI hash: 0x121f5c0 ??$CopyTo@VBSScrapArrayAllocator@@@?$BSTArray@URecord_121f040@@VBSTArrayHeapAllocator@@@@QEBA_NAEAV?$BSTArray@URecord_121f040@@VBSScrapArrayAllocator@@@@@Z
// Adapted bodies: BSTArray::CopyTo and the members it calls, whose bodies stand in bscore/BSTArray_ce0a20.h with their sources, and BSTArray::ConstructItems, specialised in the header after the body there (there from fo4-private@1b765c70 src/BSCore/BSTArray.h:427, author-permission).
#include "BSTArray_121f5c0.h"

// The copy from a heap array of avoidance records to a scrap array.
template bool BSTArray<Record_121f040, BSTArrayHeapAllocator>::CopyTo(BSTArray<Record_121f040, BSScrapArrayAllocator>&) const;
