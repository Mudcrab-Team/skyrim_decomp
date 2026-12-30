// Source exposure: mixed (the pinned image listing; symbol names through the merged layout of NiMorphData_f814b0.h; community declarations (CommonLibSSE-NG)).
// Code origin: original reconstruction from the pinned image listing; the target layout follows reconstruction/gamebryo/nimain/NiMorphData_f814b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMorphData_f81680: STANDIN SYMBOLS(fo4-pdb); only the view this comparison reads
// MorphTarget, m_aTargetVerts, m_kName, m_fLegacyWeight, m_spLegacyInterpolator, m_uiNumTargets, m_uiNumVertsPerTarget, m_aMorphTargets, m_bRelativeTargets: SYMBOLS(fo4-pdb)
// NiPoint3_f81680: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); point type with a comparison
// IsEqual, a_object: GUESS(low); override of the base comparison slot
#pragma once

#include "declarations/NiObject.h"

#include <cstddef>
#include <cstdint>

class NiInterpolator;

// A point of a morph target.
class NiPoint3_f81680
{
public:
    NiPoint3_f81680(const NiPoint3_f81680& a_other) :
        x(a_other.x), y(a_other.y), z(a_other.z)
    {}

    bool operator!=(const NiPoint3_f81680& a_other) const
    {
        return x != a_other.x || y != a_other.y || z != a_other.z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The merged NiMorphData leaves the point type incomplete, so this view declares its own point.
class NiMorphData_f81680 : public NiObject
{
public:
    struct MorphTarget
    {
        NiPoint3_f81680* m_aTargetVerts;       // 00
        const char*      m_kName;              // 08
        float            m_fLegacyWeight;      // 10
        NiInterpolator*  m_spLegacyInterpolator;  // 18
    };

    bool IsEqual(NiObject* a_object) override;  // compared: 0xf81680

    MorphTarget* GetTarget(std::uint32_t a_index)
    {
        return a_index < m_uiNumTargets ? &m_aMorphTargets[a_index] : nullptr;
    }

    std::uint32_t m_uiNumTargets;          // 10
    std::uint32_t m_uiNumVertsPerTarget;   // 14
    MorphTarget*  m_aMorphTargets;         // 18
    bool          m_bRelativeTargets;      // 20
};
static_assert(sizeof(NiMorphData_f81680::MorphTarget) == 0x20, "MorphTarget size");
static_assert(offsetof(NiMorphData_f81680, m_aMorphTargets) == 0x18, "target array offset");
static_assert(offsetof(NiMorphData_f81680, m_bRelativeTargets) == 0x20, "relative targets offset");
