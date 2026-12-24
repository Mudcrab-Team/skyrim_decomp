// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xca3710 AreSameElementsca3710
// CI hash: 0xca3710 ?AreSameElementsca3710@@YA_NAEBU?$hkArray@UVertexElementca3710@@@@0@Z
// Adapted bodies: none.
#include "FreeFunction_ca3710.h"

// Says whether two vertex descriptions have the same elements in the same order.
bool AreSameElementsca3710(const hkArray<VertexElementca3710>& a_left, const hkArray<VertexElementca3710>& a_right)
{
    if (a_left._size != a_right._size) {
        return false;
    }
    if (a_left._size > 0) {
        const VertexElementca3710* const left = a_left._data;
        for (int i = 0; i < a_left._size; ++i) {
            if (left[i].unk04 != a_right._data[i].unk04 || left[i].unk06 != a_right._data[i].unk06 || left[i].unk00 != a_right._data[i].unk00 ||
                left[i].unk08 != a_right._data[i].unk08 || left[i].unk0C != a_right._data[i].unk0C) {
                return false;
            }
        }
    }
    return true;
}
