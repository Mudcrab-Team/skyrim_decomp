// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: twin of the matched 0xfbf040 (reconstruction/gamebryo/nianimation/Ownerfbf040.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf9d990 Ownerf9d990::LoadBinary
// CI hash: 0xf9d990 ?LoadBinary@Ownerf9d990@@UEAAXAEAVNiStream@@@Z
#include "Ownerf9d990.h"

// guess: same compiled code as matched 0xf62e60 apart from relocated fields; its role here is not established.
void Ownerf9d990::LoadBinary(NiStream& stream)
{
    NiInterpController::LoadBinary(stream);
    interpolator.Reset(static_cast<NiTimeRangeInterpolator*>(ReadStreamObjectLink(stream)));
}

Ownerf9d990::Ownerf9d990()
{

}
