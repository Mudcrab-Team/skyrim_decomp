// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xf69370 (gamebryo/nianimation/NiFloatExtraDataController_f69370): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xf7ca70 Ownerf7ca70::Functionf7ca70
#include "Ownerf7ca70.h"

// guess: same compiled code as matched 0xf69370 apart from relocated fields; its role here is not established.
NiBlendInterpolator* Ownerf7ca70::Functionf7ca70(std::uint16_t, bool managedByOwner, bool, float minWeight, std::uint8_t slotCount) const
{
    return new NiBlendFloatInterpolator(managedByOwner, minWeight, slotCount);
}
