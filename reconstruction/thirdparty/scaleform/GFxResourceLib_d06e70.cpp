// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd06e70 GFxResourceLib::ResourceSlot::~ResourceSlot
// 0xd08160 GFxResourceLib::ResourceSlot::SetResource
// CI hash: 0xd06e70 ??1ResourceSlot@GFxResourceLib@@UEAA@XZ
// CI hash: 0xd08160 ?SetResource@ResourceSlot@GFxResourceLib@@QEAAXPEAVGFxResource@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxResourceLib_d06e70.h"

// A slot that never got its resource leaves the table; otherwise the slot gives its reference back.
GFxResourceLib::ResourceSlot::~ResourceSlot()
{
    GLock::Locker locker(&lib->resourceLock);
    if (state == kInProgress) {
        lib->resources.Remove(key);
    } else if (resource) {
        resource->Release();
    }
}

// Stores the loaded resource in the slot and in the table, and wakes everyone who waits for it.
void GFxResourceLib::ResourceSlot::SetResource(GFxResource* a_resource)
{
    GLock::Locker locker(&lib->resourceLock);
    // The same step as GFxResource::AddRef, written out: the original has it in place here and does not call AddRef.
    _InterlockedExchangeAdd(&a_resource->_refCount, 1);
    resource = a_resource;
    state = kSuccess;
    GFxResourceWeakLib::ResourceNode* node = lib->resources.Find(key);
    if (node) {
        node->resource = a_resource;
        node->type = GFxResourceWeakLib::ResourceNode::kResource;
        a_resource->_lib = lib.get();
        resolveComplete.Signal();
    }
}
