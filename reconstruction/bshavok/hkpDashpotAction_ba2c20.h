// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpPhantom, hkpRigidBody, hkpAction, hkpBinaryAction, hkpDashpotAction: EXE_RTTI STANDIN; only what these functions need is declared
// hkpAction::world, hkpAction::island, hkpAction::userData, hkpAction::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ApplyAction, GetEntities, GetPhantoms, EntityRemovedCallback, Clone, entityA, entityB, unk40, unk50, unk60, unk64, unk70: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntity;
class hkpPhantom;
class hkpRigidBody;

class hkpAction : public hkReferencedObject
{
public:
    virtual void       ApplyAction(const struct hkStepInfo& a_stepInfo);
    virtual void       GetEntities(hkArray<hkpEntity*>& a_entitiesOut);
    virtual void       GetPhantoms(hkArray<hkpPhantom*>& a_phantomsOut);
    virtual void       EntityRemovedCallback(hkpEntity* a_entity);
    virtual hkpAction* Clone(const hkArray<hkpEntity*>& a_newEntities, const hkArray<hkpPhantom*>& a_newPhantoms) const;

    void*         world;     // 10
    void*         island;    // 18
    std::uint64_t userData;  // 20
    const char*   name;      // 28
};

class hkpBinaryAction : public hkpAction
{
public:
    hkpEntity* entityA;  // 30
    hkpEntity* entityB;  // 38
};

class hkpDashpotAction : public hkpBinaryAction
{
public:
    hkpDashpotAction(hkpRigidBody* a_bodyA, hkpRigidBody* a_bodyB, std::uint64_t a_userData);  // callee at 0xba2a60
    hkpAction* Clone(const hkArray<hkpEntity*>& a_newEntities, const hkArray<hkpPhantom*>& a_newPhantoms) const override;

    hkVector4 unk40;  // 40
    hkVector4 unk50;  // 50
    float unk60;      // 60
    float unk64;      // 64
    hkVector4 unk70;  // 70
};
