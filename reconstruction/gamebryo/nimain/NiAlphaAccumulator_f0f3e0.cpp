// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; factory form follows the matched NiBooleanExtraData_f10040 factory
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// NiAlphaAccumulator::Functionf0f3e0: GUESS(low); static factory read from the listing argument state
// 0xf0f3e0 NiAlphaAccumulator::Functionf0f3e0
// Adapted bodies: none
#include "NiAlphaAccumulator_f0f3e0.h"

NiAlphaAccumulator* NiAlphaAccumulator::Functionf0f3e0()
{
    AutoMemContext context(0x3D);
    return new NiAlphaAccumulator;
}
