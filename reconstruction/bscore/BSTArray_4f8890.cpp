// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4f8890 BSTArray<Element4f8890,BSTArrayHeapAllocator>::ConstructDefaultItems
// CI hash: 0x4f8890 ?ConstructDefaultItems@?$BSTArray@UElement4f8890@@VBSTArrayHeapAllocator@@@@QEAAXII@Z
// 0x1593bb0 BSTArray<Element1593bb0,BSScrapArrayAllocator>::ConstructDefaultItems
// CI hash: 0x1593bb0 ?ConstructDefaultItems@?$BSTArray@UElement1593bb0@@VBSScrapArrayAllocator@@@@QEAAXII@Z
// Adapted bodies: none.
#include "BSTArray_4f8890.h"

// The two arrays whose fill loop the image keeps out of line; the body is in the template.
template void BSTArray<Element4f8890, BSTArrayHeapAllocator>::ConstructDefaultItems(std::uint32_t, std::uint32_t);
template void BSTArray<Element1593bb0, BSScrapArrayAllocator>::ConstructDefaultItems(std::uint32_t, std::uint32_t);
