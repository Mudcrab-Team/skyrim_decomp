// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xe24970 GFxShapeNoStyles::GFxShapeNoStyles
// 0xe25450 GFxShapeNoStyles::~GFxShapeNoStyles
// CI hash: 0xe24970 ??0GFxShapeNoStyles@@QEAA@G@Z
// CI hash: 0xe25450 ??1GFxShapeNoStyles@@UEAA@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxShapeNoStyles_e24970.h"

// Starts without an outline; the paths will be stored in pages of the given size.
GFxShapeNoStyles::GFxShapeNoStyles(std::uint16_t a_pageSize) :
    unk38(0),
    allocator(a_pageSize),
    unk58(nullptr),
    unk60(nullptr),
    unk68(0)
{
}
