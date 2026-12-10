// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the pinned image listing with adapted sibling helpers declared in header.
// Adapted bodies: NiRefObject::DecRefCount, NiPointer::~NiPointer, NiPointer::operator= (declared in header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiObjectNET, NiCollisionObject, collisionObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::DecRefCount, NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiRefObject::DecRefCount, NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (NiRefObject atomic reference decrement)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (NiRefObject atomic reference decrement)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer destructor decrementing owned object)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer destructor decrementing owned object)
// SetSceneGraphObject: GUESS(low)
// 0xee0890 NiAVObject::~NiAVObject
// CI hash: 0xee0890 ??1NiAVObject@@UEAA@XZ
// Cookbook: 0xee0890 29
#include "NiAVObject_ee0890.h"

// Detaches and releases the collision object before destroying the NiObjectNET base.
NiAVObject::~NiAVObject()
{
    if (collisionObject.ptr) {
        collisionObject.ptr->SetSceneGraphObject(nullptr);
    }
    collisionObject = nullptr;
}
