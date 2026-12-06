// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: twin of the matched 0x3adc50 (reconstruction/gamebryo/nimain/Owner3adc50.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BoxShape: GUESS(low)
// Function8ec280, Owner8ec280: GUESS(low) STANDIN
// box, SaveBinary, IsSameVolume, Differs: GUESS(low) STANDIN
#pragma once
#include "NiBoxBV_f2dae0.h"

class Owner8ec280 : public NiBoundingVolume
{
public:
    std::uint8_t unk08[0x30];
    void Function8ec280(NiStream& stream);
    void SaveBinary(NiStream& stream);
    bool IsSameVolume(const NiBoundingVolume& other) const;
    bool Differs(const NiBoundingVolume& other) const;

private:
    BoxShape box;
};
