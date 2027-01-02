// Source exposure: mixed (the pinned image listing; community headers; the included array header has its own sources, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3ea640 Function3ea640
// Adapted bodies: none
#include "FreeFunction_3ea640.h"

// Deletes the assets in order, then empties the array.
void Function3ea640(BSTArray<TintAsset*>& a_assets, bool a_freeMemory)
{
    if (a_assets.QSize() != 0) {
        for (BSTArrayIterator<TintAsset*> asset = a_assets.begin(), last = a_assets.end(); asset != last; ++asset) {
            delete *asset;
        }
    }
    a_assets.Clear(a_freeMemory);
}
