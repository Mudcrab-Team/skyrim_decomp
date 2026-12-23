// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkCylinderShape::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// GetVertexA, GetVertexB, GetCylinderRadius: GUESS(low)
// 0x10b0390 bhkCylinderShape::CopyCinfo
// CI hash: 0x10b0390 ?CopyCinfo@bhkCylinderShape@@QEAAXPEAUbhkCylinderShapeCinfo@@@Z
// Adapted bodies: none
#include "bhkCylinderShape_10b0390.h"

// This step is a unit of its own because bhkCylinderShape::Unk_2F calls it out of line. The original grouping is not known.

// The first end point of the Havok cylinder, or zero without one.
inline const hkVector4& GetVertexA(const bhkCylinderShape& a_wrapper)
{
    const hkpCylinderShape* cylinder = GetHavokObject<hkpCylinderShape>(a_wrapper);
    return cylinder ? cylinder->vertexA : g_zeroVector;
}

// The second end point of the Havok cylinder, or zero without one.
inline const hkVector4& GetVertexB(const bhkCylinderShape& a_wrapper)
{
    const hkpCylinderShape* cylinder = GetHavokObject<hkpCylinderShape>(a_wrapper);
    return cylinder ? cylinder->vertexB : g_zeroVector;
}

// The radius of the Havok cylinder, or zero without one.
inline float GetCylinderRadius(const bhkCylinderShape& a_wrapper)
{
    const hkpCylinderShape* cylinder = GetHavokObject<hkpCylinderShape>(a_wrapper);
    return cylinder ? cylinder->GetCylinderRadius() : 0.0f;
}

// Copies the settings of the Havok cylinder.
void bhkCylinderShape::CopyCinfo(bhkCylinderShapeCinfo* a_info)
{
    bhkConvexShape::CopyCinfo(a_info);
    a_info->vertexA = GetVertexA(*this);
    a_info->vertexB = GetVertexB(*this);
    a_info->cylinderRadius = GetCylinderRadius(*this);
}
