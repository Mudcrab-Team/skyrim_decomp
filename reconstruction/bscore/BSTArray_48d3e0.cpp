// Source exposure: mixed (sibling game-code names and body, through matched units; the pinned image listing).
// Code origin: the resize follows the matched 0x772ef0 (reconstruction/unmapped/support/FreeFunction_772ef0.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x48d3e0 BSTArray<Element48d3e0,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x48d3e0 ?SetSize@?$BSTArray@UElement48d3e0@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// 0x6443a0 BSTArray<Element6443a0,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x6443a0 ?SetSize@?$BSTArray@UElement6443a0@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// 0x7b6bb0 BSTArray<Element7b6bb0,BSScrapArrayAllocator>::SetSize
// CI hash: 0x7b6bb0 ?SetSize@?$BSTArray@UElement7b6bb0@@VBSScrapArrayAllocator@@@@QEAA_NI@Z
// 0x8581a0 BSTArray<Element8581a0,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x8581a0 ?SetSize@?$BSTArray@UElement8581a0@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// 0x8e87c0 BSTArray<Element8e87c0,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x8e87c0 ?SetSize@?$BSTArray@UElement8e87c0@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// 0x1574110 BSTArray<Element1574110,BSScrapArrayAllocator>::SetSize
// CI hash: 0x1574110 ?SetSize@?$BSTArray@UElement1574110@@VBSScrapArrayAllocator@@@@QEAA_NI@Z
// 0x1218480 BSTArray<Item1218480,BSTArrayHeapAllocator>::DestructItems
// CI hash: 0x1218480 ?DestructItems@?$BSTArray@VItem1218480@@VBSTArrayHeapAllocator@@@@QEAAXII@Z
// Adapted bodies: BSTArray::DestructItems, from fo4-private@1b765c70 src/BSCore/BSTArray.h:447; BSTArray::SetSize and ConstructInPlace, from reconstruction/unmapped/support/FreeFunction_772ef0.{h,cpp}; all stand in the header.
#include "BSTArray_48d3e0.h"

// The resizes the image keeps out of line, one for each kind of item; the body is in the template.
template bool BSTArray<Element48d3e0, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
template bool BSTArray<Element6443a0, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
template bool BSTArray<Element7b6bb0, BSScrapArrayAllocator>::SetSize(std::uint32_t);
template bool BSTArray<Element8581a0, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
template bool BSTArray<Element8e87c0, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
template bool BSTArray<Element1574110, BSScrapArrayAllocator>::SetSize(std::uint32_t);

// A run of polymorphic items is destroyed through their virtual destructor.
template void BSTArray<Item1218480, BSTArrayHeapAllocator>::DestructItems(std::uint32_t, std::uint32_t);
