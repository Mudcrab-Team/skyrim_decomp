// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the included headers bshavok/bhkRagdollTemplateData_109cec0.h, bscore/BSFixedString.h, gamebryo/nimain/NiCloningProcess_21ff50.h, unmapped/represented/BSTArrayReserve.h, bshavok/NiAVObject_1054aa0.h, bshavok/bhkBoxShape_2f7b70.h and bscore/AutoMemContext.h, labelled there: community declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling decompilations).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; the included header takes two names from CommonLibSSE-NG (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x109cec0 bhkRagdollTemplateData::Function109cec0
// CI hash: 0x109cec0 ?Function109cec0@bhkRagdollTemplateData@@QEAAXPEAVNiAVObject@@M@Z
// SetBodyMass, SetFriction, SetRestitution, GetCapsule, GetGameWorld, BuildScaled, Settings, Wrapper: GUESS(low)
// a_body, a_mass, a_material, a_friction, a_restitution, a_built, a_info, a_data, a_scale, a_cloning, a_object: GUESS(low)
// motion, havokBody, collidable, shape, world, copy, context, collision, body, current, surface, oldShape, replaced, added, constraint, created, old, info, built, cloning, data: GUESS(low)
// AutoMemContext, NiAVObject, NiCloningProcess, bhkCollisionObject, collisionObject, CastToCollisionObject, GetRigidBody, bhkRigidBody, bhkWorld, ahkpWorld, hkpRigidBody, hkpMotion, hkpMaterial, hkpShape, hkpLinkedCollidable, GetHavokBody, GetStoredMotion, SetMass, SetShape, GetWorld1, AddActCon, MoveToWorld, constraints, unk20, bhkRagdollTemplateData, ReferenceArray_109cec0, bhkConstraint_109cec0, ConstraintKind: from the included headers, labelled there
// Adapted bodies: ReferenceArray_109cec0::DestructItems, after BSTArray::DestructItems, and ReferenceArray_109cec0::Add, after BSTArray::Add, of the merged bscore/BSTArray_ce0a20.h (there from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 and :332, author-permission); ObjectReference_109cec0::Attach and the copying constructor, after AttachedReference of the merged bscore/CountedReference.h; all in the included header
#include "bhkRagdollTemplateData_109cec0.h"

#include <cmath>

#include "../bscore/AutoMemContext.h"

// Gives the moving body, or the one that waits for its motion, this mass.
inline void SetBodyMass(bhkRigidBody& a_body, float a_mass)
{
    hkpMotion* const    motion = a_body.GetHavokBody()->GetStoredMotion();
    hkpRigidBody* const havokBody = a_body.GetHavokBody();
    if (motion) {
        motion->SetMass(a_mass);
    } else if (havokBody) {
        havokBody->SetMass(a_mass);
    }
}

// Sets how much a surface rubs.
inline void SetFriction(hkpMaterial& a_material, float a_friction) { a_material.friction = a_friction; }

// Sets how much a surface bounces.
inline void SetRestitution(hkpMaterial& a_material, float a_restitution) { a_material.restitution = a_restitution; }

// The game's side of the shape of a Havok body, or null.
inline bhkCapsuleShape* GetCapsule(const hkpRigidBody* a_body)
{
    const hkpLinkedCollidable* const collidable = a_body ? &a_body->m_kCollidable : nullptr;
    const hkpShape* const            shape = collidable ? static_cast<const hkpShape*>(collidable->m_shape) : nullptr;
    return shape ? reinterpret_cast<bhkCapsuleShape*>(shape->userData) : nullptr;
}

// The game's side of the world a body is in, or null.
inline bhkWorld* GetGameWorld(bhkRigidBody& a_body)
{
    ahkpWorld* const world = reinterpret_cast<ahkpWorld*>(a_body.GetWorld1());
    return world ? world->userData : nullptr;
}

// Builds a constraint of one kind into a_built, which stays null for a kind that is not known. The Havok data of the settings is scaled
// first; afterwards the settings own a copy of the scaled data.
template <class Settings, class Wrapper>
inline void BuildScaled(bhkConstraint_109cec0*& a_built, hkConstraintCinfo& a_info, hkpConstraintData* a_data, float a_scale, NiCloningProcess& a_cloning)
{
    Settings::ApplyScale(a_scale, a_data);
    a_built = new Wrapper(a_info);
    if (std::fabs(a_scale) > 0.0001f) {
        if (hkpConstraintData* const copy = CloneConstraintData(a_data, a_cloning)) {
            a_info.SetConstraintData(copy);
            copy->removeReference();
        }
    }
    // NOTE: original: the scale is taken back from the first data, which the new constraint was built from, not from the copy.
    Settings::ApplyScale(1.0f / a_scale, a_data);
}

// Gives the body of a scene object the values of this template: mass, friction and restitution, a capsule of the scaled radius in
// place of its shape, and constraints built from the settings of the template in place of its own.
void bhkRagdollTemplateData::Function109cec0(NiAVObject* a_object, float a_scale)
{
    const AutoMemContext      context(0x36);
    bhkCollisionObject* const collision = CastToCollisionObject(a_object->collisionObject);
    if (!collision) {
        return;
    }
    bhkRigidBody* const body = collision->GetRigidBody();
    if (!body || !body->GetHavokBody()) {
        return;
    }

    hkpRigidBody* const havokBody = body->GetHavokBody();
    SetBodyMass(*body, mass);
    hkpRigidBody* const current = body->GetHavokBody();
    hkpMaterial&        surface = current->material;
    SetFriction(surface, friction);
    SetRestitution(surface, restitution);

    bhkCapsuleShape* const oldShape = GetCapsule(current);
    oldShape->unk20 = material;
    bhkCapsuleShape* const shape = new bhkCapsuleShape(oldShape->GetFirst(), oldShape->GetSecond(), a_scale * radius);
    shape->IncRefCount();
    shape->unk20 = material;
    havokBody->SetShape(static_cast<const hkpShape*>(shape->referencedObject));
    oldShape->DecRefCount();

    ReferenceArray_109cec0<bhkConstraint>         replaced(body->constraints.size);
    ReferenceArray_109cec0<bhkConstraint_109cec0> added(body->constraints.size);
    for (std::uint32_t i = 0; i < infos.size; ++i) {
        if (bhkConstraint* const constraint = body->constraints[i].get()) {
            bool                           created;
            const hkConstraintCinfo* const old = static_cast<hkConstraintCinfo*>(constraint->Unk_2F(created));
            hkConstraintCinfo* const       info = GetInfo(i);
            info->entityA = old->entityA;
            info->entityB = old->entityB;

            bhkConstraint_109cec0*   built = nullptr;
            NiCloningProcess         cloning;
            hkpConstraintData* const data = info->createdData;
            switch (GetKind(i)) {
            case ConstraintKind::kMalleable:
                BuildScaled<hkMalleableConstraintCinfo, bhkMalleableConstraint>(built, *info, data, a_scale, cloning);
                break;
            case ConstraintKind::kBallAndSocket:
                BuildScaled<hkBallAndSocketConstraintCinfo, bhkBallAndSocketConstraint>(built, *info, data, a_scale, cloning);
                break;
            case ConstraintKind::kHinge:
                BuildScaled<hkHingeConstraintCinfo, bhkHingeConstraint>(built, *info, data, a_scale, cloning);
                break;
            case ConstraintKind::kLimitedHinge:
                BuildScaled<hkLimitedHingeConstraintCinfo, bhkLimitedHingeConstraint>(built, *info, data, a_scale, cloning);
                break;
            case ConstraintKind::kRagdoll:
                BuildScaled<hkRagdollConstraintCinfo, bhkRagdollConstraint>(built, *info, data, a_scale, cloning);
                break;
            }
            added.Add(built);
            replaced.Add(body->constraints[i]);
        }
    }

    for (std::uint32_t i = 0; i < replaced.QSize(); ++i) {
        RemoveConstraint_1059170(body, replaced[i]);
    }
    bhkWorld* const world = GetGameWorld(*body);
    for (std::uint32_t i = 0; i < added.QSize(); ++i) {
        body->AddActCon(added[i]);
        added[i]->MoveToWorld(world);
    }
}
