// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpPhantom, hkpRigidBody, hkpAction, hkpBinaryAction, hkpSpringAction: EXE_RTTI STANDIN; only what these functions need is declared
// hkpAction::world, hkpAction::island, hkpAction::userData, hkpAction::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ApplyAction, GetEntities, GetPhantoms, EntityRemovedCallback, Clone, entityA, entityB, unk40, unk50, unk60, unk70, unk74, unk78, unk7C, unk7D: GUESS(low); offsets and sizes are from the listing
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

class hkpSpringAction : public hkpBinaryAction
{
public:
    hkpSpringAction(hkpRigidBody* a_bodyA, hkpRigidBody* a_bodyB, std::uint64_t a_userData);  // callee at 0xba3420
    hkpAction* Clone(const hkArray<hkpEntity*>& a_newEntities, const hkArray<hkpPhantom*>& a_newPhantoms) const override;

    std::uint8_t unk40[0x10];  // 40
    hkVector4 unk50;           // 50
    hkVector4 unk60;           // 60
    float unk70;               // 70
    float unk74;               // 74
    float unk78;               // 78
    hkBool unk7C;              // 7C
    hkBool unk7D;              // 7D
};
