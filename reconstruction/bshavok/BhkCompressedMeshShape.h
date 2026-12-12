// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the comparison shape follows the
// accepted BSMultiBoundCapsule::IsEqual unit, and the body follows the CC0 sibling shape noted below.
// SPDX-License-Identifier: CC0-1.0
// BhkCompressedMeshShape: STANDIN GUESS(low); local name for bhkCompressedMeshShape
// The class is a stand-in without its bases; the two virtual slots it declares are not the image's slot numbers.
// GetType: STANDIN GUESS(low); declared to give the class its vptr, not read by this unit
// NiPointer<...> data: CRASHLOGGER_PDB(59818@2026.10.24)
// IsEqual: CRASHLOGGER_PDB(59818@2026.10.24); name hint, not evidence
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted comparison body, name not taken from it
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c80000_o2.cpp:5942 (C8CCC0Derived::bhkRigidBody_IsEqual)
#pragma once

#include <cstdint>

#include "../generated/crashlogger_pdb/types/NiPointer_RE__bhkCompressedMeshShapeData_1250e683.h"

class NiObject;

// BhkShapeIsEqual: GUESS(low); address 0x1082df0, the bhkShape comparison the image calls first, bound by hint
bool BhkShapeIsEqual(NiObject* a_self, NiObject* a_object);

class BhkCompressedMeshShape
{
public:
    virtual std::uint32_t GetType() const;
    virtual bool IsEqual(NiObject* a_object);  // compared: 0x10a9270

    std::uint8_t unknown08[0x20];  // 08
    NiPointer_RE__bhkCompressedMeshShapeData_1250e683 data;  // 28
};
static_assert(sizeof(BhkCompressedMeshShape) == 0x30, "BhkCompressedMeshShape size");
