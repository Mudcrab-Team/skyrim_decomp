// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names and bodies of the public Fallout 4 and New Vegas sibling decompilations).
// Code origin: adapted from the sibling files named below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through gamebryo/nimain/NiObject.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf73dc0 NiBlendPoint3Interpolator::Update3
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_2_f2.cpp:196
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendpoint3interpolator.cpp:14
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendpoint3interpolator.cpp:38
// Adapted bodies: NiBlendPoint3Interpolator::StoreSingleValue, BlendValues and Update3 from the sibling files named above, CC0-1.0.
#include "NiBlendPoint3Interpolator_f73dc0.h"

// Takes the value of the one active input.
inline bool NiBlendPoint3Interpolator::StoreSingleValue(float a_time, NiObjectNET* a_interpTarget, NiPoint3& a_value)
{
    if (flags & kManagerControlled) {
        a_time = singleTime;
    }
    if (a_time == g_blendInvalidTime) {
        return false;
    }
    NiPoint3& storedValue = pointValue;
    if (singleInterpolator->Update3(a_time, a_interpTarget, storedValue)) {
        a_value = storedValue;
        return true;
    }
    a_value = storedValue = g_unsetPoint20cf2c0;
    return false;
}

// Adds up the weighted points of the inputs; an input without a value takes its weight out of the total.
inline bool NiBlendPoint3Interpolator::BlendValues(float a_time, NiObjectNET* a_interpTarget, NiPoint3& a_value)
{
    float totalNormalizedWeight = 1.0f;
    validValue = false;
    pointValue = g_pointOrigin331c458;
    for (std::uint8_t i = 0; i < arraySize; i++) {
        NiInterpolator* interpolator = interpArray[i].interpolator;
        if (interpolator && interpArray[i].normalizedWeight > 0.0f) {
            NiPoint3 itemValue(0.0f, 0.0f, 0.0f);
            float updateTime = a_time;
            if (!GetUpdateTimeForItem(updateTime, interpArray[i])) {
                totalNormalizedWeight -= interpArray[i].normalizedWeight;
                continue;
            }
            if (interpolator->Update3(updateTime, a_interpTarget, itemValue)) {
                pointValue += itemValue * interpArray[i].normalizedWeight;
                validValue = true;
            } else {
                totalNormalizedWeight -= interpArray[i].normalizedWeight;
            }
        }
    }
    if (!validValue) {
        a_value = pointValue = g_unsetPoint20cf2c0;
        return false;
    }
    pointValue *= 1.0f / totalNormalizedWeight;
    a_value = pointValue;
    return true;
}

// Passes on the value of a single input and blends the values of several; false without a value.
bool NiBlendPoint3Interpolator::Update3(float a_time, NiObjectNET* a_interpTarget, NiPoint3& a_value)
{
    bool result = false;
    if (interpCount == 1) {
        result = StoreSingleValue(a_time, a_interpTarget, a_value);
    } else if (interpCount != 0) {
        ComputeNormalizedWeights();
        result = BlendValues(a_time, a_interpTarget, a_value);
    }
    lastTime = a_time;
    return result;
}
