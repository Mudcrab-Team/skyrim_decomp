// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10008d0 BSDecalPlacementVectorExtraData::CreateClone
// Adapted bodies: none
#include "BSDecalPlacementVectorExtraData_10008d0.h"

// Clones this object: a fresh empty instance receives this object's members.
NiObject* BSDecalPlacementVectorExtraData::CreateClone(NiCloningProcess& a_cloning)
{
    BSDecalPlacementVectorExtraData* clone = new BSDecalPlacementVectorExtraData();
    CopyMembers(clone, a_cloning);
    return clone;
}
