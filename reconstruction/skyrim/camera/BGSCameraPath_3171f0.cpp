// Source exposure: mixed (sibling source momusdigital/f4_decomp; community declarations; the pinned image listing).
// Code origin: adapted from the sibling body cited in the header, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3171f0 BGSCameraPath_3171f0::InsertChildAtIndex
// CI hash: 0x3171f0 ?InsertChildAtIndex@BGSCameraPath_3171f0@@QEAAXIPEAVBGSCameraPath@@@Z
// Adapted bodies: BGSCameraPath_3171f0::InsertChildAtIndex and GetChildAt (sibling, see the header).
#include "BGSCameraPath_3171f0.h"

// Inserts a child path and links it with its parent and its neighbours.
void BGSCameraPath_3171f0::InsertChildAtIndex(std::uint32_t a_index, BGSCameraPath* a_child)
{
    if (!a_child) {
        return;
    }

    if (!childPaths) {
        childPaths = new NiFormArray();
    }
    if (a_index == kAppend) {
        a_index = childPaths->_freeIdx + 1;
    }

    a_child->parentPath = this;
    if (a_index) {
        a_child->prevPath = GetChildAt(a_index - 1);
    } else {
        a_child->prevPath = nullptr;
    }

    BGSCameraPath* next = GetChildAt(a_index);
    if (next) {
        next->prevPath = a_child;
    }
    childPaths->InsertFormAt(a_index, a_child);
}
