// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb33150 hkMemoryResourceHandle::ClearLinks
// CI hash: 0xb33150 ?ClearLinks@hkMemoryResourceHandle@@UEAAXXZ
// 0xca2420 LinkOwner_ca2420::ClearLinks
// CI hash: 0xca2420 ?ClearLinks@LinkOwner_ca2420@@QEAAXXZ
// Adapted bodies: none.
#include "hkMemoryResourceHandle_b33150.h"

// Forgets every link of the resource; the storage of the list stays.
void hkMemoryResourceHandle::ClearLinks()
{
    DestroyElements_b8d9d0(links._data, links._size);
    links._size = 0;
}

// Forgets every link of the owner; the storage of the list stays.
void LinkOwner_ca2420::ClearLinks()
{
    DestroyElements_b8d9d0(links._data, links._size);
    links._size = 0;
}
