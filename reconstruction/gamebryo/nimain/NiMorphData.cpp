// Source exposure: mixed (local binary analysis; symbol layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf81910 NiMorphData::Functionf81910
// Adapted bodies: none
#include "NiMorphData.h"

// Clears one morph target's vertex pointer, name, legacy weight and interpolator, then returns it.
NiMorphData::MorphTarget* NiMorphData::Functionf81910(NiMorphData::MorphTarget* a_target)
{
    a_target->m_aTargetVerts = nullptr;
    a_target->m_kName.data = nullptr;
    a_target->m_fLegacyWeight = 0.0f;
    a_target->m_spLegacyInterpolator = nullptr;
    return a_target;
}
