// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0xee3de0 DeepCopyStream::AddObject
// CI hash: 0xee3de0 ?AddObject@DeepCopyStream@@QEAAXPEAVNiObject@@@Z

#include "DeepCopyStream_ee3de0.h"

void DeepCopyStream::AddObject(NiObject* a_object)
{
    topObjects.Add(a_object);
}
