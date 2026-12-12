// Source exposure: mixed (community declarations; sibling body; CrashLogger PDB names; the pinned image listing).
// Code origin: the comparison shape follows the accepted BSMultiBoundCapsule::IsEqual unit; the
// comparison body is adapted from the CC0 sibling cited below.
// SPDX-License-Identifier: CC0-1.0
// IsEqual: CRASHLOGGER_PDB(59818@2026.10.24); name hint, not evidence
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted comparison body, name not taken from it
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c80000_o2.cpp:5942 (C8CCC0Derived::bhkRigidBody_IsEqual)
// Adapted bodies: IsEqual follows the CC0 sibling comparison; the field names are the local bhkCompressedMeshShape model.
// 0x10a9270 BhkCompressedMeshShape::IsEqual
#include "BhkCompressedMeshShape.h"

// Compares the base object, then the compressed mesh data pointer.
bool BhkCompressedMeshShape::IsEqual(NiObject* a_object)
{
    bool equal = BhkShapeIsEqual(reinterpret_cast<NiObject*>(this), a_object);
    if (equal) {
        auto other = reinterpret_cast<BhkCompressedMeshShape*>(a_object);
        equal = data._ptr == other->data._ptr;
    }
    return equal;
}
