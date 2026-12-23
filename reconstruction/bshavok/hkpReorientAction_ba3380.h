// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpPhantom, hkpRigidBody, hkpAction, hkpUnaryAction, hkpReorientAction: EXE_RTTI STANDIN; only what these functions need is declared
// hkpAction::world, hkpAction::island, hkpAction::userData, hkpAction::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpUnaryAction::entity: CRASHLOGGER_PDB(59818@2026.10.24)
// ApplyAction, GetEntities, GetPhantoms, EntityRemovedCallback, Clone, unk38, unk40, unk50, unk60, unk64: GUESS(low); offsets and sizes are from the listing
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

class hkpUnaryAction : public hkpAction
{
public:
    hkpEntity*    entity;  // 30
    std::uint64_t unk38;   // 38
};

class hkpReorientAction : public hkpUnaryAction
{
public:
    hkpReorientAction(hkpRigidBody* a_body, const hkVector4& a_arg2, const hkVector4& a_arg3, float a_arg4, float a_arg5);  // callee at 0xba2fc0
    hkpAction* Clone(const hkArray<hkpEntity*>& a_newEntities, const hkArray<hkpPhantom*>& a_newPhantoms) const override;

    hkVector4 unk40;  // 40
    hkVector4 unk50;  // 50
    float unk60;      // 60
    float unk64;      // 64
};
