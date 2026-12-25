// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x10147f0 (reconstruction/unmapped/support/ScatterTable_10147f0.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xbddd30 ScatterTable_bddd30::~ScatterTable_bddd30
// CI hash: 0xbddd30 ??1ScatterTable_bddd30@@QEAA@XZ
// Adapted bodies: ~ScatterTable_bddd30 from ScatterTable_10147f0::~ScatterTable_10147f0 (same project).
#include "ScatterTable_bddd30.h"

// Destroys every used entry, frees the table storage and resets the counts.
ScatterTable_bddd30::~ScatterTable_bddd30()
{
    Entry_bddd30* pEntry = pTable;
    if (pEntry) {
        std::uint32_t uiCount = uiSize;
        while (uiCount) {
            --uiCount;
            if (pEntry->pNext) {
                pEntry->DestroyValue(&pEntry->Value);
                pEntry->pNext = nullptr;
                pEntry->Value.~Value_bddd30();
                pEntry->Key.~Objeb1100();
            }
            ++pEntry;
        }
        Entry_bddd30* pOld = pTable;
        MemoryManager::Instance().Deallocate(pOld, false);
        uiSize = 0;
        uiFree = 0;
        pTable = nullptr;
        uiLastFree = 0;
    } else {
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
    }
}
