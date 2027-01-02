// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names and bodies of the public Fallout 4 and New Vegas sibling decompilations).
// Code origin: adapted from the sibling files named below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through gamebryo/nimain/NiObject.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf72c00 NiBlendBoolInterpolator::Update6
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_1_f2.cpp:66
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_1_f2.cpp:185
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendboolinterpolator.cpp:19
// Adapted bodies: NiBlendBoolInterpolator::StoreSingleValue, BlendValues and Update6 from the sibling files named above, CC0-1.0.
#include "NiBlendBoolInterpolator_f72c00.h"

// Takes the value of the one active input.
inline bool NiBlendBoolInterpolator::StoreSingleValue(float a_time, NiObjectNET* a_interpTarget, bool& a_value)
{
    if (flags & kManagerControlled) {
        a_time = singleTime;
    }
    if (a_time == g_blendInvalidTime) {
        return false;
    }
    if (singleInterpolator->Update6(a_time, a_interpTarget, a_value)) {
        boolValue = a_value;
        return true;
    }
    a_value = false;
    boolValue = g_unsetBool1a55908;
    return false;
}

// Adds up the weights of the inputs that are true; the value is true when they have at least half of the total. An input
// without a value takes its weight out of the total.
inline bool NiBlendBoolInterpolator::BlendValues(float a_time, NiObjectNET* a_interpTarget, bool& a_value)
{
    float totalNormalizedWeight = 1.0f;
    float totalValue = 0.0f;
    bool modified = false;
    for (std::uint8_t i = 0; i < arraySize; i++) {
        NiInterpolator* interpolator = interpArray[i].interpolator;
        if (interpolator && interpArray[i].normalizedWeight > 0.0f) {
            float updateTime = a_time;
            if (!GetUpdateTimeForItem(updateTime, interpArray[i])) {
                totalNormalizedWeight -= interpArray[i].normalizedWeight;
                continue;
            }
            bool itemValue;
            if (interpolator->Update6(updateTime, a_interpTarget, itemValue)) {
                modified = true;
                totalValue += itemValue * interpArray[i].normalizedWeight;
            } else {
                totalNormalizedWeight -= interpArray[i].normalizedWeight;
            }
        }
    }
    if (!modified) {
        a_value = false;
        boolValue = g_unsetBool1a55908;
        return false;
    }
    if (totalValue / totalNormalizedWeight < 0.5f) {
        boolValue = false;
        a_value = false;
        return true;
    }
    boolValue = true;
    a_value = true;
    return true;
}

// Passes on the value of a single input and blends the values of several; false without a value.
bool NiBlendBoolInterpolator::Update6(float a_time, NiObjectNET* a_interpTarget, bool& a_value)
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
