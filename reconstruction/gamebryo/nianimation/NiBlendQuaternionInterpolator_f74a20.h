// Source exposure: mixed (run-time type information; sibling decompilation code; community headers, CrashLogger PDB names and layouts through NiBlendInterpolator_f6d060.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling body cited in the .cpp; the declarations and the layout come from the labelled sources and the pinned image listing.
// NiBlendQuaternionInterpolator: EXE_RTTI
// BlendValues, GetUpdateTimeForItem, m_kQuaternionValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Scale, Dot, Normalize, a_time, a_interpTarget, a_value, a_index, a_rotation, a_factor, a_left, a_right: GUESS(low)
// item: GUESS(low); names chosen here
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendquaternioninterpolator.cpp (CC0-1.0): the text of the f4_decomp body of BlendValues comes from there.
// InterpArrayItem, NiBlendInterpolator, g_blendInvalidTime, m_fNormalizedWeight, m_fUpdateTime, m_spInterpolator: from gamebryo/nianimation/NiBlendInterpolator_f6d060.h, labelled there
#pragma once

#include "gamebryo/nianimation/NiBlendInterpolator_f6d060.h"

// Mixes the rotations of several interpolators by weight.
class NiBlendQuaternionInterpolator : public NiBlendInterpolator
{
public:
    bool BlendValues(float a_time, NiObjectNET* a_interpTarget, NiQuaternion& a_value);  // compared: 0xf74a20

    // Gives the time at which one input is read: its own time when bit 0 of the flags is set, else a_time as it comes in.
    // False for an input without an interpolator or without weight, and for the time that marks "none".
    bool GetUpdateTimeForItem(float& a_time, std::uint8_t a_index) const
    {
        const InterpArrayItem& item = m_pkInterpArray[a_index];
        if (!item.m_spInterpolator || item.m_fNormalizedWeight == 0.0f) {
            return false;
        }
        if (m_ucFlags & 1) {
            a_time = item.m_fUpdateTime;
        }
        if (a_time == g_blendInvalidTime) {
            return false;
        }
        return true;
    }

    NiQuaternion m_kQuaternionValue;  // 48
};
static_assert(offsetof(NiBlendQuaternionInterpolator, m_kQuaternionValue) == 0x48, "NiBlendQuaternionInterpolator::m_kQuaternionValue offset");
static_assert(sizeof(NiBlendQuaternionInterpolator) == 0x58, "NiBlendQuaternionInterpolator size");
