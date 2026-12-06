// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: twin of the matched 0x3adc50 (reconstruction/gamebryo/nimain/Owner3adc50.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8ebf50 Owner8ebf50::Function8ebf50
// CI hash: 0x8ebf50 ?Function8ebf50@Owner8ebf50@@QEAAXAEAVNiStream@@@Z
#include "Owner8ebf50.h"

// guess: same compiled code as matched 0xf2dae0 apart from relocated fields; its role here is not established.
void Owner8ebf50::Function8ebf50(NiStream& stream)
{
    NiBoundingVolume::LoadBinary(stream);
    return box.LoadBinary(stream);
}
