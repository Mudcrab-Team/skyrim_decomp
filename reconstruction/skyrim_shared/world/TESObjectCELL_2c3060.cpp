// Source exposure: mixed (community declarations; the pinned image listing; shared AutoMemContext and CellReferenceTable_2ceac0 headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c3060 TESObjectCELL::Function2c3060
// Adapted bodies: none
#include "TESObjectCELL_2c3060.h"

// guess: locks the cell reference table under memory context 0x67 and invokes Function2d1e70 for each reference.
void TESObjectCELL::Function2c3060(void* a_out)
{
    AutoMemContext context(kCellMemContext);
    cellRefLock.Lock(0);
    Visitor2c3060 visitor(a_out);
    references.ForEach(visitor);
    cellRefLock.Unlock();
}
