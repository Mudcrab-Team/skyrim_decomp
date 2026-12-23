// Source exposure: mixed (community headers; a sibling game-code body, fo4-private@1b765c70, through the merged bsshader/ShadowSceneNode_R5CB.h; the pinned image listing).
// Code origin: the compared body follows BSTArray::SetSize of the merged reconstruction/bsshader/ShadowSceneNode_R5CB.h, written as a free function on the array declared in unmapped/wrappers/BSTArrayResizeConstruct.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (as the merged bsshader/BSShadowLight_R5CB.cpp names it for SetSize; the sibling text was not checked for this unit)
// 0x4f6a20 Function4f6a20
// CI hash: 0x4f6a20 ?Function4f6a20@@YA_NPEAUBSTArrayHeap@@I@Z
// Adapted bodies: BSTArray::SetSize, from reconstruction/bsshader/ShadowSceneNode_R5CB.h
#include "FreeFunction_4f6a20.h"

// Changes the number of entries: new ones are constructed, those cut off are destroyed. Returns false when no memory could be had.
bool Function4f6a20(BSTArrayHeap* a_array, std::uint32_t a_newSize)
{
    bool result = true;
    if (a_newSize == 0) {
        FlyHoverGoal* item = static_cast<FlyHoverGoal*>(a_array->data);
        if (item) {
            std::uint32_t count = a_array->size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~FlyHoverGoal();
                ++item;
            }
        }
    } else if (a_newSize == a_array->size) {
        result = true;
    } else if (a_newSize > a_array->capacity) {
        if (!a_array->capacity) {
            result = ArrayAlloc_ce0cd0(a_array, a_newSize, sizeof(FlyHoverGoal));
        } else {
            result = ArrayRealloc_ce0d50(a_array, a_newSize, a_array->size, 0, 0, sizeof(FlyHoverGoal));
        }
        if (result) {
            ArrayConstruct_4f6940(a_array, a_array->size, a_newSize - a_array->size);
        }
    } else if (a_newSize < a_array->size) {
        ArrayDestroy_4f69e0(a_array, a_newSize, a_array->size - a_newSize);
    } else {
        ArrayConstruct_4f6940(a_array, a_array->size, a_newSize - a_array->size);
    }
    if (result) {
        a_array->size = a_newSize;
    }
    return result;
}
