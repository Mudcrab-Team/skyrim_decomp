// Source exposure: mixed (community headers; a sibling game-code body, fo4-private@1b765c70, through the merged bsshader/ShadowSceneNode_R5CB.h; the pinned image listing).
// Code origin: stamped as a twin of 0x4f6a20 (unmapped/support/FreeFunction_4f6a20, same change): source copied; the element type, the array type and the callees differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (as the merged bsshader/BSShadowLight_R5CB.cpp names it for SetSize; the sibling text was not checked for this unit)
// 0x14af2a0 Function14af2a0
// CI hash: 0x14af2a0 ?Function14af2a0@@YA_NPEAUBSTArrayScrap@@I@Z
// Adapted bodies: the compared body, from its twin 0x4f6a20 (reconstruction/unmapped/support/FreeFunction_4f6a20.cpp), which follows BSTArray::SetSize of reconstruction/bsshader/ShadowSceneNode_R5CB.h
#include "FreeFunction_14af2a0.h"

// Changes the number of entries: new ones are constructed, those cut off are destroyed. Returns false when no memory could be had.
bool Function14af2a0(BSTArrayScrap* a_array, std::uint32_t a_newSize)
{
    bool result = true;
    if (a_newSize == 0) {
        Element14af2a0* item = static_cast<Element14af2a0*>(a_array->data);
        if (item) {
            std::uint32_t count = a_array->size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~Element14af2a0();
                ++item;
            }
        }
    } else if (a_newSize == a_array->size) {
        result = true;
    } else if (a_newSize > a_array->capacity) {
        if (!a_array->capacity) {
            result = ArrayAlloc_ce1010(a_array, a_newSize, sizeof(Element14af2a0));
        } else {
            result = ArrayRealloc_ce10a0(a_array, a_newSize, a_array->size, 0, 0, sizeof(Element14af2a0));
        }
        if (result) {
            ArrayConstruct_14ae980(a_array, a_array->size, a_newSize - a_array->size);
        }
    } else if (a_newSize < a_array->size) {
        ArrayDestroy_14ae9c0(a_array, a_newSize, a_array->size - a_newSize);
    } else {
        ArrayConstruct_14ae980(a_array, a_array->size, a_newSize - a_array->size);
    }
    if (result) {
        a_array->size = a_newSize;
    }
    return result;
}
