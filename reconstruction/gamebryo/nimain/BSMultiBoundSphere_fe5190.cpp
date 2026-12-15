// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfe5190 BSMultiBoundSphere::CreateClone
// Adapted bodies: none
#include "BSMultiBoundSphere_fe5190.h"

BSMultiBoundSphere* BSMultiBoundSphere::CreateClone(NiCloningProcess& a_cloning)
{
    auto* clone = new BSMultiBoundSphere();
    BSMultiBoundShape::CopyMembers(clone, a_cloning);
    clone->Slot45(&center);
    clone->radius = radius;
    return clone;
}
