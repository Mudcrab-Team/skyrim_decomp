// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: twin of the matched 0xfbf040 (reconstruction/gamebryo/nianimation/Ownerfbf040.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerf9d990: GUESS(low) STANDIN
// NiInterpController, CopyMembers, interpolator: GUESS(low) STANDIN
#pragma once
#include "NiSingleInterpController_f62de0.h"

class Ownerf9d990 : public NiInterpController
{
public:
    std::uint8_t unk48[0x8];
    void CopyMembers(Ownerf9d990* dest, NiCloningProcess& cloning);
    void LoadBinary(NiStream& stream) override;
    bool IsEqual(NiObject* object) override;
    Ownerf9d990();

private:
    InterpolatorKeyDataPointer<NiTimeRangeInterpolator> interpolator;
};
