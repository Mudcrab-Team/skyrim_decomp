// Source exposure: mixed (run-time type information; sibling decompilation code; community headers, CrashLogger PDB names and layouts through NiBlendInterpolator_f6d060.h; the pinned image listing; through bscore/Unlockef8a30.h, gamebryo/nimain/Unlockef8b10.h: labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling body cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf74a20 NiBlendQuaternionInterpolator::BlendValues
// CI hash: 0xf74a20 ?BlendValues@NiBlendQuaternionInterpolator@@QEAA_NMPEAVNiObjectNET@@AEAUNiQuaternion@@@Z
// Labels: in the header of this unit.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_3_f2.cpp:8
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendquaternioninterpolator.cpp (CC0-1.0): the text of the f4_decomp body of BlendValues comes from there.
// Adapted bodies: BlendValues
// scaled, inverseLength, valid, totalWeight, i, interpolator, updateTime, rotation, negated: GUESS(low); names chosen here
// Functionef8a30, Unlockef8a30, Valueef8a30: from bscore/Unlockef8a30.h, labelled there
// Functionef8b10, Quaternionef8b10, Unlockef8b10: from gamebryo/nimain/Unlockef8b10.h, labelled there
#include "NiBlendQuaternionInterpolator_f74a20.h"

#include <cmath>

#include "bscore/Unlockef8a30.h"
#include "gamebryo/nimain/Unlockef8b10.h"

// Multiplies every part of a rotation by a_factor.
inline void Scale(NiQuaternion& a_rotation, float a_factor)
{
    NiQuaternion scaled;
    Unlockef8a30::Functionef8a30(reinterpret_cast<Valueef8a30*>(&scaled), a_rotation.w * a_factor, a_rotation.x * a_factor,
        a_rotation.y * a_factor, a_rotation.z * a_factor);
    a_rotation = scaled;
}

// The cosine between two rotations of length one.
inline float Dot(const NiQuaternion& a_left, const NiQuaternion& a_right)
{
    return a_left.x * a_right.x + a_left.w * a_right.w + a_left.y * a_right.y + a_left.z * a_right.z;
}

// Brings a rotation to length one.
inline void Normalize(NiQuaternion& a_rotation)
{
    const float inverseLength = 1.0f / std::sqrt(a_rotation.w * a_rotation.w + a_rotation.x * a_rotation.x +
                                                 a_rotation.y * a_rotation.y + a_rotation.z * a_rotation.z);
    a_rotation.w *= inverseLength;
    a_rotation.x *= inverseLength;
    a_rotation.y *= inverseLength;
    a_rotation.z *= inverseLength;
}

// Adds up the rotations of the inputs, each turned to the side of the sum so far and multiplied by its weight, and keeps the
// sum at length one. Without any input that gives a rotation, the result is the unset rotation and the function returns false.
bool NiBlendQuaternionInterpolator::BlendValues(float a_time, NiObjectNET* a_interpTarget, NiQuaternion& a_value)
{
    m_kQuaternionValue.SetValues(0.0f, 0.0f, 0.0f, 0.0f);

    bool  valid = false;
    float totalWeight = 0.0f;
    for (std::uint8_t i = 0; i < m_ucArraySize; ++i) {
        NiInterpolator* interpolator = m_pkInterpArray[i].m_spInterpolator;
        if (interpolator && m_pkInterpArray[i].m_fNormalizedWeight > 0.0f) {
            float updateTime = a_time;
            if (!GetUpdateTimeForItem(updateTime, i)) {
                continue;
            }
            NiQuaternion rotation;
            if (interpolator->Update4(updateTime, a_interpTarget, rotation)) {
                if (totalWeight > 0.0f && Dot(m_kQuaternionValue, rotation) < 0.0f) {
                    Quaternionef8b10 negated;
                    rotation = reinterpret_cast<const NiQuaternion&>(
                        *Unlockef8b10::Functionef8b10(reinterpret_cast<const Quaternionef8b10*>(&rotation), &negated));
                }
                Scale(rotation, m_pkInterpArray[i].m_fNormalizedWeight);
                Scale(m_kQuaternionValue, totalWeight);
                m_kQuaternionValue.SetValues(
                    m_kQuaternionValue.GetW() + rotation.GetW(), m_kQuaternionValue.GetX() + rotation.GetX(),
                    m_kQuaternionValue.GetY() + rotation.GetY(), m_kQuaternionValue.GetZ() + rotation.GetZ());
                Normalize(m_kQuaternionValue);
                valid = true;
                totalWeight += m_pkInterpArray[i].m_fNormalizedWeight;
            }
        }
    }

    if (!valid) {
        m_kQuaternionValue = g_unsetQuaternion331ec90;
        a_value = m_kQuaternionValue;
        return false;
    }
    a_value = m_kQuaternionValue;
    return true;
}
