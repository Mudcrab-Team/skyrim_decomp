// Source exposure: mixed (names and declarations from the sibling decompilation, momusdigital/f3_decomp and momusdigital/fnv_decomp, through the merged twin; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x2fbdf0 (reconstruction/gamebryo/nimain/NiQuaternion_2fbdf0.cpp); that twin is adapted from the sibling decompilation.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x221bd0 NiAVObject_221bd0::SetLocalRotation
// CI hash: 0x221bd0 ?SetLocalRotation@NiAVObject_221bd0@@QEAAXAEBVNiQuaternion@f3m_008e2480@@@Z
// Adapted bodies: NiQuaternion::ToRotation, from the twin 0x2fbdf0 (reconstruction/gamebryo/nimain/NiQuaternion_2fbdf0.cpp), which adapted it from the sibling decompilation
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760
#include "NiAVObject_221bd0.h"

namespace f3m_008e2480 {

// Writes the rotation of a unit quaternion as a matrix; the twin compares this body on its own.
inline void NiQuaternion::ToRotation(NiMatrix3& rot) const
{
    float tx = 2.0f * m_fX;
    float ty = 2.0f * m_fY;
    float tz = 2.0f * m_fZ;
    float twx = tx * m_fW;
    float twy = ty * m_fW;
    float twz = tz * m_fW;
    float txx = tx * m_fX;
    float txy = ty * m_fX;
    float txz = tz * m_fX;
    float tyy = ty * m_fY;
    float tyz = tz * m_fY;
    float tzz = tz * m_fZ;
    rot.SetCol(0, 1.0f - (tyy + tzz), txy + twz, txz - twy);
    rot.SetCol(1, txy - twz, 1.0f - (txx + tzz), tyz + twx);
    rot.SetCol(2, txz + twy, tyz - twx, 1.0f - (txx + tyy));
}

}

// Turns the object to the given rotation relative to its parent.
void NiAVObject_221bd0::SetLocalRotation(const f3m_008e2480::NiQuaternion& a_rotation)
{
    a_rotation.ToRotation(localRotate);
}
