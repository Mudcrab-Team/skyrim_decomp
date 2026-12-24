// Source exposure: mixed (community headers; CrashLogger PDB names; sibling declarations through bscore/AutoMemContext.h; a Fallout 4 symbol file name through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c1100 TESObjectCELL::Function2c1100
// CI hash: 0x2c1100 ?Function2c1100@TESObjectCELL@@QEAAPEAV?$BSSimpleList@PEAVTESObjectREFR@@@@XZ
// Adapted bodies: BSSpinLock::Unlock from bscore/BSSpinLock.h (CommonLibSSE-NG, MIT), inline in the header.
#include "TESObjectCELL_2c1100.h"

// Collects references of this cell in a new list, which the caller owns. The cell's lock is held meanwhile.
BSSimpleList<TESObjectREFR*>* TESObjectCELL::Function2c1100()
{
    AutoMemContext context(0x67);
    EnterReferenceListLock();
    BSSimpleList<TESObjectREFR*>* list = new BSSimpleList<TESObjectREFR*>();
    ListBuilder2c1100 builder{ list };
    ForEachReference(builder);
    ExitReferenceListLock();
    return list;
}
