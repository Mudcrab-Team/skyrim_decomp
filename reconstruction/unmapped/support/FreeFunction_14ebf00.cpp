// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x14ebf00 Function14ebf00
// Adapted bodies: none
#include "FreeFunction_14ebf00.h"

namespace
{
    extern "C" bool g_isInterior_20d68f4;        // 0x20d68f4
    extern "C" float g_interiorDist_20d9038;     // 0x20d9038
    extern "C" float g_exteriorDist_20d9458;     // 0x20d9458
    extern "C" float g_shadowDist_34869a8;       // 0x34869a8
    extern "C" float g_shadowDistSq_34869ac;     // 0x34869ac
}

void Function14ebf00(bool a_isInterior)
{
    g_isInterior_20d68f4 = a_isInterior;
    const float dist = a_isInterior ? g_interiorDist_20d9038 : g_exteriorDist_20d9458;
    g_shadowDist_34869a8 = dist;
    g_shadowDistSq_34869ac = dist * dist;
}
