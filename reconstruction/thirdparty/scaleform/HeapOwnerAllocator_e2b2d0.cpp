// Source exposure: mixed (the pinned image listing; through GArrayDataBase_e5f480.h, CommonLibSSE-NG declarations).
// Code origin: the compared Reserve is the template of GArrayDataBase_e5f480.h, adapted there from CommonLibSSE-NG; the rest is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xdeeea0 GArrayDataBase<Elementdeeea0, GlobalHeapAllocator<2>>::Reserve
// CI hash: 0xdeeea0 ?Reserve@?$GArrayDataBase@UElementdeeea0@@U?$GlobalHeapAllocator@$01@@@@QEAAXPEBX_K@Z
// 0xe2b2d0 GArrayDataBase<Elemente2b2d0, GlobalHeapAllocator<2>>::Reserve
// CI hash: 0xe2b2d0 ?Reserve@?$GArrayDataBase@UElemente2b2d0@@U?$GlobalHeapAllocator@$01@@@@QEAAXPEBX_K@Z
// 0xe2cd90 GArrayDataBase<Elemente2cd90, GlobalHeapAllocator<2>>::Reserve
// CI hash: 0xe2cd90 ?Reserve@?$GArrayDataBase@UElemente2cd90@@U?$GlobalHeapAllocator@$01@@@@QEAAXPEBX_K@Z
// 0xe44b80 GArrayDataBase<Elemente44b80, HeapOwnerAllocator>::Reserve
// CI hash: 0xe44b80 ?Reserve@?$GArrayDataBase@UElemente44b80@@UHeapOwnerAllocator@@@@QEAAXPEBX_K@Z
// 0xe44c20 GArrayDataBase<Elemente44c20, HeapOwnerAllocator>::Reserve
// CI hash: 0xe44c20 ?Reserve@?$GArrayDataBase@UElemente44c20@@UHeapOwnerAllocator@@@@QEAAXPEBX_K@Z
// 0xe67c30 GArrayDataBase<Elemente67c30, AutoHeapAllocator>::Reserve
// CI hash: 0xe67c30 ?Reserve@?$GArrayDataBase@UElemente67c30@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// 0xe70300 GArrayDataBase<Elemente70300, AutoHeapAllocatorWithId<0xC2>>::Reserve
// CI hash: 0xe70300 ?Reserve@?$GArrayDataBase@UElemente70300@@U?$AutoHeapAllocatorWithId@$0MC@@@@@QEAAXPEBX_K@Z
// Adapted bodies: GArrayDataBase::Reserve, through GArrayDataBase_e5f480.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (MIT).
#include "HeapOwnerAllocator_e2b2d0.h"

// Arrays that differ in the element and in where their memory comes from.
template void GArrayDataBase<Elementdeeea0, GlobalHeapAllocator<2>>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente2b2d0, GlobalHeapAllocator<2>>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente2cd90, GlobalHeapAllocator<2>>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente44b80, HeapOwnerAllocator>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente44c20, HeapOwnerAllocator>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente67c30, AutoHeapAllocator>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente70300, AutoHeapAllocatorWithId<0xC2>>::Reserve(const void*, UPInt);
