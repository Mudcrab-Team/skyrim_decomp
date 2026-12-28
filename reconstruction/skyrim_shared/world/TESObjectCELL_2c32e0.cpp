// Source exposure: mixed (community declarations; the pinned image listing; shared AutoMemContext and CellReferenceTable_2ceac0 headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c32e0 TESObjectCELL::Function2c32e0
// Adapted bodies: none
#include "TESObjectCELL_2c32e0.h"

// guess: locks the cell reference table under memory context 0x63 and invokes Function2d24c0 for each reference.
void TESObjectCELL::Function2c32e0(void* a_out)
{
    AutoMemContext context(kCellMemContext);
    cellRefLock.Lock(0);
    Visitor2c32e0 visitor(a_out);
    references.ForEach(visitor);
    cellRefLock.Unlock();
}
