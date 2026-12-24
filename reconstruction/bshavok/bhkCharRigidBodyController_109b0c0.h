// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bhkWorld_109b0c0.h, hkpCharacterRigidBody_109aa20.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody, bhkCharRigidBodyController: EXE_RTTI STANDIN; only what these functions need is declared
// hkVector4::quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// SetTransform, WorldOwner, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, GetHavokWorld, OwnerWriteLockGuard, world, isWrite, GetWorld, unk008, character: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpRigidBody (hkpEntity); bhkCharRigidBodyController (bhkCharacterController, hkpCharacterRigidBodyListener)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkpCharacterRigidBody_109aa20.h"
#include "bhkWorld_109b0c0.h"

struct hkVector4
{
    __m128 quad;  // 00
};

class hkpRigidBody
{
public:
    void SetTransform(const void* a_transform);  // callee at 0xb4cf20
};

class WorldOwner
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual bhkWorld* GetHavokWorld() const;
};

// Holds the lock of the world behind an object for the length of a scope.
class OwnerWriteLockGuard
{
public:
    // Locks the world of the owner, if there is one.
    explicit OwnerWriteLockGuard(const WorldOwner* a_owner) :
        isWrite(1)
    {
        if (a_owner) {
            world = a_owner->GetHavokWorld();
            if (world && world->lock) {
                world->lock->LockForWrite();
            }
        } else {
            world = nullptr;
        }
    }
    // Unlocks the world.
    ~OwnerWriteLockGuard()
    {
        if (world && world->lock) {
            world->lock->UnlockForWrite();
        }
    }

    bhkWorld*     world;    // 0
    std::uint32_t isWrite;  // 8
};

class bhkCharRigidBodyController
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual WorldOwner* GetWorld() const;
    void SetTransform(const void* a_transform);

    std::uint8_t           unk008[0x348];  // 008
    hkpCharacterRigidBody* character;      // 350
};
