// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfc0970 NiPSysModifierFloatCtlr::LinkObject
// Adapted bodies: none
#include "NiPSysModifierFloatCtlr_fc0970.h"

void FuncFA09E0(NiPSysModifierFloatCtlr* self, NiStream* stream);

void NiPSysModifierFloatCtlr::LinkObject(NiStream& stream)
{
    FuncFA09E0(this, &stream);
    if (stream.version100 >= 0x0A010068) {
        return;
    }
    void* obj = stream.GetObjectFromLinkID();
    field48 = new NiFloatInterpolator(obj);
}
