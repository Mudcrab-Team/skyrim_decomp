// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling body; the calls, the fields and the collision steps come from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh-root-includes.json
// Recipe reason: the sizes of the turned normal are compared without the test for not-a-number, and products with a known zero are left out, which needs the fast floating-point recipe; the class is built without exception handling, as in the merged MissileProjectile_7f2ab0.cpp.
// 0x7f2c00 MissileProjectile::ProcessBounce
// Adapted bodies: MissileProjectile::ProcessBounce from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:226
// MissileProjectile::ProcessBounce: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "MissileProjectile_7f2c00.h"

#include <cmath>

// Turns an arrow that hit something into a loose object that bounces off the surface and tumbles.
bool MissileProjectile::ProcessBounce()
{
    if (Get3D2() && !impacts.IsEmpty()) {
        if (g_vats31a5720->lastProjectile == this) {
            g_vats31a5720->SetLastProjectile(nullptr);
        }

        NiAVObject* root = Get3D2();
        ImpactData* impact = impacts.GetItem();
        flags |= kIgnoreVATSTime;
        bhkCollisionObject* collision = GetCollisionObject405a50(root);
        if (collision) {
            collision->flags |= bhkCollisionObject::kNotify | bhkCollisionObject::kSetLocal;
            if (!unk150) {
                root->local.translate = impact->location;
                NiUpdateData updateData = { 0.0f, 0 };
                root->Update(updateData);
            }

            SetMotionType104cb90(root, kDynamic, true, false, true);
            SetSystemGroup104cb00(root, g_collisionFilter21a3e00->GetNewSystemGroup(), true, false);
            RunCollisionCommandE(root, true, true, false);

            // Both speeds start at rest, as in the cited body, and are worked out in a block of their own.
            NiPoint3 bounceVelocity(g_zeroPoint331c458);
            {
                NiPoint3 back = velocity * -1.0f;
                UnitizeVector7ece60(back);
                UnitizeVector7ece60(impact->normal);
                bounceVelocity = Reflect(back, impact->normal);
            }
            float speed = g_fArrowBounceLinearSpeed20a7350.data.f;
            speed *= GetBaseProjectile()->speed;
            bounceVelocity *= speed;
            AddVelocity404e40(root, bounceVelocity, true);

            // The arrow tumbles about the axis that lies across the normal, found in its own frame.
            NiPoint3  spin(g_zeroPoint331c458);
            NiMatrix3 inverse;
            Invert7f5390(Get3D2()->world.rotate, inverse);
            {
                NiPoint3    push = inverse * impact->normal;
                const float side = std::abs(push.y);
                if (side > std::abs(push.z)) {
                    push.z = side * Sign(push.z);
                }
                push.y = 0.0f;
                UnitizeVector7ece60(push);

                const NiPoint3 axis(-push.z, 0.0f, -push.x);
                spin = root->world.rotate * axis;
                spin *= g_fArrowBounceLinearSpeed20a7350.data.f;
            }
            AddAngularVelocity404f90(root, spin, true);

            bhkRigidBody* body = collision->GetRigidBody();
            if (body) {
                Function7f4c80(body);
            }
        } else {
            Kill();
        }
    }
    return true;
}
