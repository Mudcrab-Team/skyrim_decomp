// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, hkpConstraintOwner_b660e0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, hkpCachingShapePhantom: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorld::collisionInput, hkpCachingShapePhantom::UpdateShapeCollectionFilter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkpCachingShapePhantom::world, hkpCachingShapePhantom::collidable: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, ProcessInput, unk10, unk18, unk28, details: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpCachingShapePhantom (hkpShapePhantom, hkpPhantom, hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkpConstraintOwner_b660e0.h"

// What agents need to know about the world.
struct hkpCollisionInput
{
public:
    __m128 unk00[6];  // 00
};

struct ProcessInput : public hkpCollisionInput
{
    explicit ProcessInput(const hkpCollisionInput& a_input) : hkpCollisionInput(a_input) {}
};

class hkpWorld : public hkReferencedObject
{
public:
    std::uint8_t             unk10[0xB8];     // 10
    const hkpCollisionInput* collisionInput;  // C8
};

class hkpCachingShapePhantom : public hkReferencedObject
{
public:
    virtual void UpdateShapeCollectionFilter();

    hkpWorld*                world;         // 010
    std::uint8_t             unk18[0x8];    // 018
    void*                    collidable;    // 020
    std::uint8_t             unk28[0x178];  // 028
    hkArray<CollisionDetail> details;       // 1A0
};
