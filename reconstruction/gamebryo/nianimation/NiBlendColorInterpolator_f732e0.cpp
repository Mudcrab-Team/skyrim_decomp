// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned blend and spline code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiColorA::operator!= as similar to momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nigeometrydata.cpp:164 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it. The compared body NiBlendColorInterpolator::LoadBinary also resembles, same shape, NiBlendColorInterpolator::LoadBinary_00a56460 in the same sibling at src/gamebryo2.2/corelibs/nianimation/niblendcolorinterpolator.cpp:81 (CC0-1.0); that body was not opened while drafting.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nigeometrydata.cpp:164 resembles NiColorA::operator!= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf732e0 NiBlendColorInterpolator::LoadBinary
// gDefaultValue, value, valid: GUESS(low)
#include "NiBlendColorInterpolator_f732e0.h"

// gDefaultValue: GUESS(low); the invalid blend value the class starts from.
extern const NiColorA gDefaultValue;

// NiColorA::operator==: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
bool NiColorA::operator==(const NiColorA& other) const
{
    return red == other.red && green == other.green && blue == other.blue && alpha == other.alpha;
}

// NiColorA::operator!=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
bool NiColorA::operator!=(const NiColorA& other) const
{
    return !(*this == other);
}

void NiBlendColorInterpolator::LoadBinary(NiStream& stream)
{
    NiBlendInterpolator::LoadBinary(stream);
    value.LoadBinary(stream);
    if (value != gDefaultValue) {
        valid = true;
    }
}
