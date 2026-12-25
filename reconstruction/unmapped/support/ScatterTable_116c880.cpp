// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x10147f0 (reconstruction/unmapped/support/ScatterTable_10147f0.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x116c880 ScatterTable_116c880::~ScatterTable_116c880
// CI hash: 0x116c880 ??1ScatterTable_116c880@@QEAA@XZ
// Adapted bodies: ~ScatterTable_116c880 from ScatterTable_10147f0::~ScatterTable_10147f0 (same project).
#include "ScatterTable_116c880.h"

// Destroys every used entry, frees the table storage and resets the counts.
ScatterTable_116c880::~ScatterTable_116c880()
{
    Entry_116c880* pEntry = pTable;
    if (pEntry) {
        std::uint32_t uiCount = uiSize;
        while (uiCount) {
            --uiCount;
            if (pEntry->pNext) {
                pEntry->DestroyValue(&pEntry->Value);
                pEntry->pNext = nullptr;
                pEntry->Value.~Value_116c880();
                pEntry->Key.~Objeb1100();
            }
            ++pEntry;
        }
        Entry_116c880* pOld = pTable;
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
