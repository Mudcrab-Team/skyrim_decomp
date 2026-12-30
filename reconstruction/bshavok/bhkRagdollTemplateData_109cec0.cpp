// Source exposure: mixed (the executable's run-time type information; community declarations; 2013 linker map names; CrashLogger PDB names; sibling game-code names and bodies; the pinned image listing; through the included headers bshavok/bhkRagdollTemplateData_109cec0.h, bscore/BSFixedString.h, gamebryo/nimain/NiCloningProcess_21ff50.h, unmapped/represented/BSTArrayReserve.h, bshavok/NiAVObject_1054aa0.h, bshavok/NiAVObject_1054670.h, bshavok/bhkCapsuleShape_1088490.h, bshavok/bhkLimitedHingeConstraint_108faa0.h and bscore/AutoMemContext.h, labelled there: community declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling decompilations).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; the included header takes the name Unk_2F from CommonLibSSE-NG (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x109cec0 bhkRagdollTemplateData::Function109cec0
// CI hash: 0x109cec0 ?Function109cec0@bhkRagdollTemplateData@@QEAAXPEAVNiAVObject@@M@Z
// SetBodyMass: from the included bshavok/NiAVObject_1054670.h, labelled there
// SetFriction, SetRestitution, SetSurface, GetCollidable, GetShape, GetCapsule, GetGameWorld, BuildScaled, Settings, Wrapper: GUESS(low)
// a_body, a_collidable, a_material, a_friction, a_restitution, a_built, a_info, a_data, a_scale, a_cloning, a_object, a_template: GUESS(low)
// havokBody, world, copy, context, collision, body, surface, oldShape, replaced, added, constraint, created, old, info, built, cloning: GUESS(low)
// AutoMemContext, NiAVObject, NiCloningProcess, bhkCollisionObject, collisionObject, CastToCollisionObject, GetRigidBody, bhkRigidBody, bhkWorld, ahkpWorld, hkpRigidBody, hkpMaterial, hkpShape, hkpLinkedCollidable, GetHavokBody, SetShape, GetWorld1, AddActCon, MoveToWorld, constraints, unk20, bhkRagdollTemplateData, ReferenceArray_109cec0, bhkConstraint, ConstraintKind: from the included headers, labelled there
// Adapted bodies: ReferenceArray_109cec0::DestructItems, after BSTArray::DestructItems, and ReferenceArray_109cec0::Add, after BSTArray::Add, of the merged bscore/BSTArray_ce0a20.h (there from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 and :332, author-permission); ObjectReference_109cec0::Attach and the copying constructor, after AttachedReference of the merged bscore/CountedReference.h; all in the included header
#include "bhkRagdollTemplateData_109cec0.h"

#include <cmath>

#include "../bscore/AutoMemContext.h"
#include "NiAVObject_1054670.h"

// Sets how much a surface rubs.
inline void SetFriction(hkpMaterial& a_material, float a_friction) { a_material.friction = a_friction; }

// Sets how much a surface bounces.
inline void SetRestitution(hkpMaterial& a_material, float a_restitution) { a_material.restitution = a_restitution; }

// The collision data of a Havok body, or null without a body.
inline const hkpLinkedCollidable* GetCollidable(const hkpRigidBody* a_body) { return a_body ? &a_body->m_kCollidable : nullptr; }

// The shape in some collision data, or null without the data.
inline const hkpShape* GetShape(const hkpLinkedCollidable* a_collidable) { return a_collidable ? static_cast<const hkpShape*>(a_collidable->m_shape) : nullptr; }

// The game's side of the shape of a Havok body, or null.
inline bhkCapsuleShape* GetCapsule(const hkpRigidBody* a_body)
{
    const hkpShape* const shape = GetShape(GetCollidable(a_body));
    return shape ? reinterpret_cast<bhkCapsuleShape*>(shape->userData) : nullptr;
}

// The game's side of the world a body is in, or null.
inline bhkWorld* GetGameWorld(bhkRigidBody& a_body)
{
    ahkpWorld* const world = reinterpret_cast<ahkpWorld*>(a_body.GetWorld1());
    return world ? world->userData : nullptr;
}

// Gives a body the surface of a template: friction, restitution and, on its shape, the material. Returns the game's side of the shape.
inline bhkCapsuleShape* SetSurface(hkpRigidBody& a_body, const bhkRagdollTemplateData& a_template)
{
    hkpMaterial& surface = a_body.material;
    SetFriction(surface, a_template.friction);
    SetRestitution(surface, a_template.restitution);
    // NOTE: original does not test the shape, although GetCapsule can give null; guess: every body of a ragdoll has a capsule.
    bhkCapsuleShape* const shape = GetCapsule(&a_body);
    shape->unk20 = a_template.material;
    return shape;
}

// Builds a constraint of one kind into a_built. The Havok data of the settings is scaled for that and scaled back at the end. Unless the scale
// is about zero, the settings get a copy of the scaled data in place of it; without memory for the copy they keep the first data.
template <class Settings, class Wrapper>
inline void BuildScaled(bhkConstraint*& a_built, hkConstraintCinfo& a_info, hkpConstraintData* a_data, float a_scale, NiCloningProcess& a_cloning)
{
    Settings::ApplyScale(a_scale, a_data);
    a_built = new Wrapper(a_info);
    if (std::fabs(a_scale) > 0.0001f) {
        if (hkpConstraintData* const copy = CloneConstraintData(a_data, a_cloning)) {
            a_info.SetConstraintData(copy);
            copy->removeReference();
        }
    }
    // NOTE: original takes the scale back from the first data, which the new constraint was built from, not from the copy.
    // BUG: original does not keep a scale of zero out of this division, although it asks above whether the scale is about zero.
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
    SetBodyMass(body, mass);
    // The capsule is replaced by one of the scaled radius with the same ends and the same material.
    bhkCapsuleShape* const oldShape = SetSurface(*body->GetHavokBody(), *this);
    bhkCapsuleShape* const shape = new bhkCapsuleShape(oldShape->GetFirst(), oldShape->GetSecond(), a_scale * radius);
    shape->IncRefCount();
    shape->unk20 = material;
    havokBody->SetShape(static_cast<const hkpShape*>(shape->referencedObject));
    oldShape->DecRefCount();

    ReferenceArray_109cec0<bhkConstraint>         replaced(body->constraints.size);
    ReferenceArray_109cec0<bhkConstraint> added(body->constraints.size);
    for (std::uint32_t i = 0; i < infos.size; ++i) {
        if (bhkConstraint* const constraint = body->constraints[i].get()) {
            // NOTE: original does not use created, which Unk_2F fills in.
            bool                           created;
            const hkConstraintCinfo* const old = static_cast<hkConstraintCinfo*>(constraint->Unk_2F(created));
            hkConstraintCinfo* const       info = GetInfo(i);
            info->unk18 = old->unk18;  // guess: the first body
            info->unk20 = old->unk20;  // guess: the second body

            bhkConstraint*   built = nullptr;
            NiCloningProcess         cloning;
            hkpConstraintData* const data = static_cast<hkpConstraintData*>(info->createdData);
            // NOTE: original has no case for another kind, and the loops below would use the null that stays then; a template has these five.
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
