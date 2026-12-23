// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x498450 TESPackage::CopyIdleCollection
// CI hash: 0x498450 ?CopyIdleCollection@TESPackage@@QEAAXPEAVBGSIdleCollection@@@Z
// Adapted bodies: none
#include "TESPackage_498450.h"

// Takes over the idles of the given collection, creating the package's own collection first when it
// has none; without a source the package's collection is dropped.
void TESPackage::CopyIdleCollection(BGSIdleCollection* a_source)
{
    if (a_source) {
        if (!idleCollection) {
            idleCollection = new BGSIdleCollection();
        }
        idleCollection->CopyComponent(a_source);
    } else {
        delete idleCollection;
        idleCollection = nullptr;
    }
}
