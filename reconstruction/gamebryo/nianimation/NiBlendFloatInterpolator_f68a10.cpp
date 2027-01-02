// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names and bodies of the public Fallout 4 and New Vegas sibling decompilations).
// Code origin: adapted from the sibling files named below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through gamebryo/nimain/NiObject.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf68a10 NiBlendFloatInterpolator::Update5
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_5_f2.cpp:443
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendfloatinterpolator.cpp:21
// Adapted bodies: NiBlendFloatInterpolator::BlendValues from momusdigital/f4_decomp@ac7151ed and, for Update5 and StoreSingleValue, the New Vegas file named above, CC0-1.0.
#include "NiBlendFloatInterpolator_f68a10.h"

// Takes the value of the one active input.
inline bool NiBlendFloatInterpolator::StoreSingleValue(float a_time, NiObjectNET* a_interpTarget, float& a_value)
{
    if (flags & kManagerControlled) {
        a_time = singleTime;
    }
    if (a_time == g_blendInvalidTime) {
        return false;
    }
    if (singleInterpolator->Update5(a_time, a_interpTarget, floatValue)) {
        a_value = floatValue;
        return true;
    }
    floatValue = g_unsetFloat1a5590c;
    a_value = g_unsetFloat1a5590c;
    return false;
}

// Adds up the weighted values of the inputs; an input without a value takes its weight out of the total.
inline bool NiBlendFloatInterpolator::BlendValues(float a_time, NiObjectNET* a_interpTarget, float& a_value)
{
    float totalNormalizedWeight = 1.0f;
    bool modified = false;
    floatValue = 0.0f;
    for (std::uint8_t i = 0; i < arraySize; i++) {
        NiInterpolator* interpolator = interpArray[i].interpolator;
        if (interpolator && interpArray[i].normalizedWeight > 0.0f) {
            float updateTime = a_time;
            if (!GetUpdateTimeForItem(updateTime, interpArray[i])) {
                totalNormalizedWeight -= interpArray[i].normalizedWeight;
                continue;
            }
            float itemValue;
            if (interpolator->Update5(updateTime, a_interpTarget, itemValue)) {
                modified = true;
                floatValue += itemValue * interpArray[i].normalizedWeight;
            } else {
                totalNormalizedWeight -= interpArray[i].normalizedWeight;
            }
        }
    }
    floatValue /= totalNormalizedWeight;
    if (!modified) {
        a_value = g_unsetFloat1a5590c;
        floatValue = g_unsetFloat1a5590c;
        return false;
    }
    a_value = floatValue;
    return true;
}

// Passes on the value of a single input and blends the values of several; false without a value.
bool NiBlendFloatInterpolator::Update5(float a_time, NiObjectNET* a_interpTarget, float& a_value)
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
