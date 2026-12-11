// Source exposure: mixed (community declarations; sibling symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the comparison shape follows the
// accepted BSMultiBoundAABB::IsEqual and BSMultiBoundSphere::IsEqual units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundCapsule, IsEqual, pointA, pointB, radius: SYMBOLS(fo4-pdb) CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsEqualBase: GUESS(low); address 0xfe4f60, the shared shape comparison the image calls first, bound by hint
#pragma once

#include <cstdint>

class NiObject;

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xc, "NiPoint3 size");

// IsEqualBase: GUESS(low); the shared shape comparison at 0xfe4f60
bool IsEqualBase(NiObject* a_self, NiObject* a_object);

class BSMultiBoundCapsule
{
public:
    virtual std::uint32_t GetType() const;
    virtual bool IsEqual(NiObject* a_object);  // compared: 0x10025e0

    std::uint8_t unknown08[0x10];  // 08
    NiPoint3     pointA;           // 18
    NiPoint3     pointB;           // 24
    float        radius;           // 30
};
static_assert(sizeof(BSMultiBoundCapsule) == 0x38, "BSMultiBoundCapsule size");
