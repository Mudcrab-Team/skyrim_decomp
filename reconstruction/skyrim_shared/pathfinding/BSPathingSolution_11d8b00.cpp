// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling source; CrashLogger PDB names and community headers through the included headers).
// Code origin: adapted (BSPathingSolution_11d8b00::ComputeLocationFromParameter). The fast floating-point recipe is used because the original gives unordered values no path of their own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_d_f2.cpp:162
// Adapted bodies: BSPathingSolution_11d8b00::ComputeLocationFromParameter, from src/f4staging/f4blk_142490000_d_f2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// last, index, fraction, valid, spline, a, b: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11d8b00 BSPathingSolution_11d8b00::ComputeLocationFromParameter
// CI hash: 0x11d8b00 ?ComputeLocationFromParameter@BSPathingSolution_11d8b00@@QEBA_NMAEAUNiPoint3@@@Z
#include "BSPathingSolution_11d8b00.h"

// Gives the point at a parameter that counts nodes, with the fraction between two nodes. A parameter outside
// the path gives the last node; the result tells whether the parameter was on the path.
bool BSPathingSolution_11d8b00::ComputeLocationFromParameter(float a_parameter, NiPoint3& a_out) const
{
    const std::uint32_t last = currentPathingNodes._size - 1;
    const std::int32_t index = static_cast<std::int32_t>(a_parameter);
    const float fraction = a_parameter - index;
    bool valid = index >= 0;
    if (valid) {
        if (index < static_cast<std::int32_t>(last)) {
            BSPathingSpline_11d8b00 spline;
            const BSPathingNode& a = GetNode(index);
            const BSPathingNode& b = GetNode(index + 1);
            spline.SetKeys(a.location.location, a.tangent, b.location.location, b.tangent);
            spline.Function11b6510(fraction, a_out);
        } else {
            a_out = GetNode(last).location.location;
            valid = index == static_cast<std::int32_t>(last) && fraction == 0.0f;
        }
    } else {
        a_out = GetNode(last).location.location;
    }
    return valid;
}
