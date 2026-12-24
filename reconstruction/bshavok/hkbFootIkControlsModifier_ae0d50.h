// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, hkbBindable_ae0c40.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbFootIkControlsModifier: EXE_RTTI STANDIN; only what these functions need is declared
// FootIkLeg, unk00, payload, unk20, unk48, legs: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbBindable_ae0c40.h"

struct FootIkLeg
{
    std::uint8_t                 unk00[0x18];  // 00
    hkRefPtr<hkReferencedObject> payload;      // 18
    std::uint8_t                 unk20[0x10];  // 20
};

class __declspec(novtable) hkbFootIkControlsModifier;
class hkbFootIkControlsModifier : public hkbModifier
{
public:
    ~hkbFootIkControlsModifier() override;

    std::uint8_t       unk48[0x38];  // 48
    hkArray<FootIkLeg> legs;         // 80
};
