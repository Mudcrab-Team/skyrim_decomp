// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInstance, hkpWorld, hkpEntity, hkpSimpleConstraintContactMgr: EXE_RTTI STANDIN; only what these functions need is declared
// hkpConstraintInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpEntity::world: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionb6f2f0, IsFixedOrKeyframed, unk18, motionType, entityA, entityB, unk20, flags, AddConstraintToWorld: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkpConstraintInfo;
class hkpConstraintInstance;

class hkpWorld
{
public:
    void Functionb6f2f0(hkpConstraintInstance* a_constraint, float a_arg2, hkpConstraintInfo& a_info);
};

class hkpEntity : public hkReferencedObject
{
public:
    // Fixed bodies and those that only follow their keys do not react to contacts.
    bool IsFixedOrKeyframed() const { return motionType == 4 || motionType == 5; }

    hkpWorld*    world;         // 10
    std::uint8_t unk18[0x148];  // 18
    std::uint8_t motionType;    // 160
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    hkpEntity*   entityA;      // 10
    hkpEntity*   entityB;      // 18
    std::uint8_t unk20[0x1B];  // 20
    std::uint8_t flags;        // 3B
};

class hkpSimpleConstraintContactMgr : public hkReferencedObject
{
public:
    virtual void AddConstraintToWorld(hkpConstraintInstance* a_constraint, float a_arg2, hkpConstraintInfo& a_info);
};
