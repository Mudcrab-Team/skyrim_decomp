// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, hkbBindable_ae0c40.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbKeyframeBonesModifier: EXE_RTTI STANDIN; only what these functions need is declared
// KeyframeInfo, unk00, unk48, keyframeInfo, keyframedBonesList: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbBindable_ae0c40.h"

struct KeyframeInfo
{
    std::uint8_t unk00[0x30];  // 00
};

class __declspec(novtable) hkbKeyframeBonesModifier;
class hkbKeyframeBonesModifier : public hkbModifier
{
public:
    ~hkbKeyframeBonesModifier() override;

    std::uint8_t                 unk48[0x8];          // 48
    hkArray<KeyframeInfo>        keyframeInfo;        // 50
    hkRefPtr<hkReferencedObject> keyframedBonesList;  // 60
};
