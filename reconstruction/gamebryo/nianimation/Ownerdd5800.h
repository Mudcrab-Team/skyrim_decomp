// Source exposure: mixed (pinned image and cited public declarations; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xf659a0 (gamebryo/nianimation/NiPathInterpolator_f657d0): source copied, names replaced by placeholders, and the values that differ set to this function's; parts it does not use are left out.
// NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functiondd5800, GuaranteeFloatTimeRange_dd5800, Ownerdd5800: GUESS(low) STANDIN
// NiKeyBasedInterpolator, GetKeyCount, GetKeyType, GetKeyContent, GetKeyArray, GetKeyStride, ProcessClone, positionData, percentData: GUESS(low) STANDIN
// KeyContent, KeyType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// TrackKeyData: STANDIN GUESS(low); declared in the included header
// unk18: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstdint>
#include "NiPathInterpolator_f657d0.h"

class Ownerdd5800 : public NiKeyBasedInterpolator
{
public:
    std::uint32_t GetKeyCount(std::uint16_t channel) const;
    KeyType GetKeyType(std::uint16_t channel) const;
    KeyContent GetKeyContent(std::uint16_t channel) const;
    void* GetKeyArray(std::uint16_t channel) const;
    std::uint8_t GetKeyStride(std::uint16_t channel) const;
    void Functiondd5800(float start, float end);
    void ProcessClone(NiCloningProcess& cloning) override;

private:
    std::uint8_t unk18[16];
    TrackKeyData* positionData;
    TrackKeyData* percentData;
};

