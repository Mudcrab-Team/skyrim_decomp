// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names, also through the included bshavok/hkpShape_c56dc0.h and bshavok/hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; the layout follows CommonLibSSE-NG and the array class follows the hkArray of bshavok/hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10ab140 hkpCompressedMeshShape::~hkpCompressedMeshShape
// CI hash: 0x10ab140 ??1hkpCompressedMeshShape@@UEAA@XZ
// Labels: hkpCompressedMeshShape_10ab140.h.
// Adapted bodies: the array destructor in the header follows the hkArray destructor of bshavok/hkReferencedObject_af3a50.h (MIT).
// kCompressedMeshShape: from bshavok/hkpShape_c56dc0.h, labelled there
#include "hkpCompressedMeshShape_10ab140.h"

// Not compared: defined so that the compiler emits the virtual table and, with it, the destructor that is compared.
hkpCompressedMeshShape::hkpCompressedMeshShape() :
    hkpShapeCollection(kCompressedMeshShape, CollectionType::kCompressedMesh)
{
}
