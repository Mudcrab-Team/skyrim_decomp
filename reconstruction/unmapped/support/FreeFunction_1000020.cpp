// Source exposure: mixed (community headers; a sibling game-code body, fo4-private@1b765c70, through the merged bsshader/ShadowSceneNode_R5CB.h; the pinned image listing).
// Code origin: stamped as a twin of 0x4f6a20 (unmapped/support/FreeFunction_4f6a20, same change): source copied; the element type and the callees differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (as the merged bsshader/BSShadowLight_R5CB.cpp names it for SetSize; the sibling text was not checked for this unit)
// 0x1000020 Function1000020
// CI hash: 0x1000020 ?Function1000020@@YA_NPEAUBSTArrayHeap@@I@Z
// Adapted bodies: the compared body, from its twin 0x4f6a20 (reconstruction/unmapped/support/FreeFunction_4f6a20.cpp), which follows BSTArray::SetSize of reconstruction/bsshader/ShadowSceneNode_R5CB.h
#include "FreeFunction_1000020.h"

// Changes the number of entries: new ones are constructed, those cut off are destroyed. Returns false when no memory could be had.
bool Function1000020(BSTArrayHeap* a_array, std::uint32_t a_newSize)
{
    bool result = true;
    if (a_newSize == 0) {
        BoneLODEntryfffdb0* item = static_cast<BoneLODEntryfffdb0*>(a_array->data);
        if (item) {
            std::uint32_t count = a_array->size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~BoneLODEntryfffdb0();
                ++item;
            }
        }
    } else if (a_newSize == a_array->size) {
        result = true;
    } else if (a_newSize > a_array->capacity) {
        if (!a_array->capacity) {
            result = ArrayAlloc_ce0cd0(a_array, a_newSize, sizeof(BoneLODEntryfffdb0));
        } else {
            result = ArrayRealloc_ce0d50(a_array, a_newSize, a_array->size, 0, 0, sizeof(BoneLODEntryfffdb0));
        }
        if (result) {
            ArrayConstruct_fffea0(a_array, a_array->size, a_newSize - a_array->size);
        }
    } else if (a_newSize < a_array->size) {
        ArrayDestroy_fffef0(a_array, a_newSize, a_array->size - a_newSize);
    } else {
        ArrayConstruct_fffea0(a_array, a_array->size, a_newSize - a_array->size);
    }
    if (result) {
        a_array->size = a_newSize;
    }
    return result;
}
