// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xab3df0 hkDummySingleton::Create
// CI hash: 0xab3df0 ?Create@hkDummySingleton@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkDummySingleton_ab3df0.h"

#include <new>

hkDummySingleton* hkDummySingleton::Create()
{
    void* block = AllocateBlock(sizeof(hkDummySingleton));
    return ::new (block) hkDummySingleton;
}
