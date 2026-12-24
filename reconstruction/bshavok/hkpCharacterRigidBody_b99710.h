// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there; locations in CommonLibSSE, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMotion, hkpRigidBody, hkpCharacterRigidBody: EXE_RTTI STANDIN; only what these functions need is declared
// hkpMotion::SetLinearVelocity, hkpMotion::linearVelocity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpRigidBody::motion: CRASHLOGGER_PDB(59818@2026.10.24)
// g_absMask, g_equalTolerance, IsNearZero3, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, unk10, Activate, SetLinearAcceleration, body: GUESS(low); offsets and sizes are from the listing
// Community source: powerof3/CommonLibSSE@654e55f src/RE/H/hkpRigidBody.cpp:12 resembles hkpRigidBody::SetLinearVelocity (not opened while drafting; nothing was adapted from it; MIT)
// Bases left out: hkpRigidBody (hkpEntity, hkpWorldObject); hkpCharacterRigidBody (hkpEntityListener, hkpWorldPostSimulationListener)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

extern const __m128 g_absMask;
extern const __m128 g_equalTolerance;

// Whether the first three lanes are at most 0.001 away from zero.
inline bool IsNearZero3(const __m128& a_vector)
{
    const __m128 isNear = _mm_cmple_ps(_mm_and_ps(_mm_load_ps(reinterpret_cast<const float*>(&a_vector)), g_absMask), g_equalTolerance);  // compares all lanes at once
    const std::int32_t mask = _mm_movemask_ps(isNear) & 7;  // one bit per lane
    return (mask & 0xFF) == 7;
}

class hkpMotion : public hkReferencedObject
{
public:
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
    virtual void SetLinearVelocity(const hkVector4& a_velocity);

    std::uint8_t unk10[0xD0];     // 10
    hkVector4    linearVelocity;  // E0
};

class hkpRigidBody : public hkReferencedObject
{
public:
    // A body that gets a velocity has to be awake.
    void SetLinearVelocity(const hkVector4& a_velocity)
    {
        Activate();
        motion.SetLinearVelocity(a_velocity);
    }

    void Activate();  // callee at 0xb4aff0

    std::uint8_t unk10[0x140];  // 010
    hkpMotion    motion;        // 150
};

class hkpCharacterRigidBody : public hkReferencedObject
{
public:
    void SetLinearVelocity(const hkVector4& a_velocity, float a_timestep);
    void SetLinearAcceleration(const hkVector4& a_acceleration);  // callee at 0xb99700

    std::uint8_t  unk10[0x10];  // 10
    hkpRigidBody* body;         // 20
};
