// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// 0xe11cf0 PlainBuffer<std::uint32_t,GlobalHeapAllocator<2>>::Resize
// CI hash: 0xe11cf0 ?Resize@?$PlainBuffer@IU?$GlobalHeapAllocator@$01@@@@QEAAX_K0@Z
// 0xe9f630 PlainBuffer<std::uint8_t,AutoHeapAllocatorC3>::Resize
// CI hash: 0xe9f630 ?Resize@?$PlainBuffer@EUAutoHeapAllocatorC3@@@@QEAAX_K0@Z
// 0xe9f6d0 PlainBuffer<std::uint32_t,AutoHeapAllocatorC3>::Resize
// CI hash: 0xe9f6d0 ?Resize@?$PlainBuffer@IUAutoHeapAllocatorC3@@@@QEAAX_K0@Z
// Adapted bodies: AutoHeapAllocatorC3 follows the allocators in GArrayDataBase_e5f480.h.
#include "PlainBuffer_e11cf0.h"

// The three kinds of buffer; the body is in the template.
template class PlainBuffer<std::uint32_t, GlobalHeapAllocator<2>>;
template class PlainBuffer<std::uint8_t, AutoHeapAllocatorC3>;
template class PlainBuffer<std::uint32_t, AutoHeapAllocatorC3>;
