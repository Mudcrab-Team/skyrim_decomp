// Source exposure: mixed (sibling game-code names and body; community declarations; the pinned image listing).
// Code origin: adapted from the sibling BSTArray::SetSize body; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5c31b0 BSTArray<Element5c31b0,BSTSmallArrayHeapAllocator<4>>::SetSize
// CI hash: 0x5c31b0 ?SetSize@?$BSTArray@UElement5c31b0@@V?$BSTSmallArrayHeapAllocator@$03@@@@QEAA_NI@Z
// 0x5463a0 BSTArray<Element5463a0,BSTSmallArrayHeapAllocator<4>>::SetSize
// CI hash: 0x5463a0 ?SetSize@?$BSTArray@UElement5463a0@@V?$BSTSmallArrayHeapAllocator@$03@@@@QEAA_NI@Z
// Adapted bodies: BSTArray::SetSize, BSTArray::ConstructDefaultItems and BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission); the bodies stand in the header.
#include "BSTArray_5c31b0.h"

// The two small arrays whose resize the image keeps out of line; the body is in the template.
template bool BSTArray<Element5c31b0, BSTSmallArrayHeapAllocator<4>>::SetSize(std::uint32_t);
template bool BSTArray<Element5463a0, BSTSmallArrayHeapAllocator<4>>::SetSize(std::uint32_t);
