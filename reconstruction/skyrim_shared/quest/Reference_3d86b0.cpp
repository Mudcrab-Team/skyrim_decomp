// Source exposure: mixed (the pinned image listing; symbol files, sibling sources and community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3d86b0 GetSharedReference_3d86b0
// CI hash: 0x3d86b0 ?GetSharedReference_3d86b0@@YAPEAVReference_3d86b0@@XZ
// Adapted bodies: none.
#include "Reference_3d86b0.h"

// A temporary reference that is shared by its users; the first call makes it and its handle.
Reference_3d86b0* GetSharedReference_3d86b0()
{
    AutoMemContext context(0x5A);
    if (!g_sharedReference_3d86b0) {
        g_sharedReference_3d86b0 = new Reference_3d86b0(nullptr);
        g_sharedReference_3d86b0->SetTemporary();
        g_sharedHandle_3d86b0 = g_sharedReference_3d86b0->CreateHandle();
    }
    return g_sharedReference_3d86b0;
}
