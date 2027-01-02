// Source exposure: mixed (the pinned image listing and its setting names; community declarations; names of merged units; a Fallout 4 sibling name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the image adds and scales the floats in an order that only the fast floating-point model gives
// 0x5cccf0 ActorMagicCaster::PushClutter
// Adapted bodies: none in this file; the helpers in the header are named there
#include "ActorMagicCaster_5cccf0.h"

// Pushes a body away from the middle of the blast, a little upwards too, and the less the farther away it is.
void ActorMagicCaster::PushClutter(hkpRigidBody* a_body, NiPoint3 a_center, const Effect* a_effect, float a_cost)
{
    NiPoint3 position;
    ToNiPoint3(a_body->GetMotion()->GetCenterOfMass(), position);
    NiPoint3    direction = position - a_center;
    const float distance = direction.Unitize();

    const float strength = MagicFormulas::CheckExplosionStrength(static_cast<std::int32_t>(a_cost),
        static_cast<std::int32_t>(a_effect->GetArea() * fMagicUnitsPerFoot.GetFloat()), distance, 0, 0);
    if (strength > 0.0f) {
        const float push = Min(fMagicExplosionPowerMax.GetFloat(), strength) * fMagicExplosionClutterMult.GetFloat();
        direction.z += 0.5f;
        hkVector4 impulse;
        ToHavok(direction * push, impulse);
        Scale(impulse, a_body->GetMotion()->GetMass());

        // NOTE: original quirk, the body is woken up twice: here and by the push itself.
        a_body->activate();
        a_body->WakeAndApplyLinearImpulse(impulse);
    }
}
