// Source exposure: mixed (CrashLogger PDB names; community-headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSWaterCollisionManager, BGSWaterCollisionManager::BGSWaterUpdateI, BGSWaterCollisionManager::bshkAutoWater, BGSWaterCollisionManager::BGSWaterUpdateI::flags, hkpAabbPhantom: CRASHLOGGER_PDB(59818@2026.10.24)
// hkReferencedObject, hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount, hkpWorldObject, hkpWorldObject::world, hkpWorldObject::userData, bhkRefObject, bhkRefObject::referencedObject, hkpWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function527440: GUESS(low); the CrashLogger PDB names it BGSWaterCollisionManager::bshkAutoWater::IsActive, a virtual function called with the BGSWaterUpdateI part of the object
// BGSWaterCollisionManager::BGSWaterUpdateI::kInactive, IsInWorld, a_object, a_update: GUESS(low)
// bhkRefObject::unk00, hkpAabbPhantom::unk20, BGSWaterCollisionManager::BGSWaterUpdateI::unk0C: GUESS(low); storage the compared code does not use
#pragma once

#include <cstddef>
#include <cstdint>

class hkpWorld;

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

// The game's wrapper around a physics object.
struct bhkRefObject
{
    std::uint8_t        unk00[0x10];       // 00
    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

class hkpWorldObject : public hkReferencedObject
{
public:
    hkpWorld*     world;     // 10
    bhkRefObject* userData;  // 18, the wrapper of this object
};
static_assert(sizeof(hkpWorldObject) == 0x20, "hkpWorldObject size");

class hkpAabbPhantom : public hkpWorldObject
{
public:
    std::uint8_t unk20[0x110];  // 20
};
static_assert(sizeof(hkpAabbPhantom) == 0x130, "hkpAabbPhantom size");

class BGSWaterCollisionManager
{
public:
    class BGSWaterUpdateI
    {
    public:
        enum : std::uint32_t
        {
            kInactive = 1 << 0
        };

        virtual ~BGSWaterUpdateI();

        std::uint32_t flags;        // 08
        std::uint8_t  unk0C[0x3C];  // 0C
    };
    static_assert(sizeof(BGSWaterUpdateI) == 0x48, "BGSWaterUpdateI size");

    // A box of water that updates the bodies inside it.
    class bshkAutoWater : public hkpAabbPhantom, public BGSWaterUpdateI
    {
    };
    static_assert(sizeof(bshkAutoWater) == 0x178, "bshkAutoWater size");
};

bool Function527440(const BGSWaterCollisionManager::BGSWaterUpdateI* a_update);  // compared: 0x527440
