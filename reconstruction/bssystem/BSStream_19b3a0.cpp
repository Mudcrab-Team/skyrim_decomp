// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// 0x19b3a0 BSStream::~BSStream
// CI hash: 0x19b3a0 ??1BSStream@@UEAA@XZ
// Adapted bodies: none
#include "BSStream_19b3a0.h"

namespace
{
    void FreeTable19b3a0(void* a_ptr)
    {
        MemoryManager::Instance().Deallocate(a_ptr, false);
    }
}

BSTHashMap19b3a0::~BSTHashMap19b3a0()
{
    BSTHashMapEntry19b3a0* pEntry = pTable;
    if (pEntry) {
        std::uint32_t uiCount = uiSize;
        while (uiCount) {
            --uiCount;
            if (pEntry->next != nullptr) {
                void* k = pEntry->key;
                void* v = pEntry->value;
                DestroyEntry19b3a0(&v, &k);
                pEntry->next = nullptr;
            }
            ++pEntry;
        }
        FreeTable19b3a0(pTable);
        pTable = nullptr;
    }
    uiSize = 0;
    uiFree = 0;
}

BSStream::~BSStream()
{
    delete pObjectRefMap;
    pObjectRefMap = nullptr;
}
