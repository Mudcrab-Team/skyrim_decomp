// Source exposure: mixed (the pinned image listing; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb58f00 Ownerb58f00::Functionb58f00
// CI hash: 0xb58f00 ?Functionb58f00@Ownerb58f00@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "Ownerb58f00.h"

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

void Ownerb58f00::Functionb58f00(void* a_item)
{
    hkArray<void*>& array = items;
    if (array._size == (array._capacityAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(void*));
    }
    array._data[array._size] = a_item;
    ++array._size;
}
