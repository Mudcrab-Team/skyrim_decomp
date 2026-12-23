// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkPlaneShape::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// 0x10b1940 bhkPlaneShape::CopyCinfo
// CI hash: 0x10b1940 ?CopyCinfo@bhkPlaneShape@@QEAAXPEAUbhkPlaneShapeCinfo@@@Z
// Adapted bodies: none
#include "bhkPlaneShape_10b1940.h"

// This step is a unit of its own because bhkPlaneShape::Unk_2F calls it out of line. The original grouping is not known.

// Copies the settings of the Havok plane, if there is one.
void bhkPlaneShape::CopyCinfo(bhkPlaneShapeCinfo* a_info)
{
    bhkShape::CopyCinfo(a_info);

    const hkpPlaneShape* plane = GetHavokObject<hkpPlaneShape>(*this);
    if (plane) {
        a_info->center = plane->center;
        a_info->halfExtents = plane->halfExtents;
        a_info->plane = plane->plane;
    }
}
