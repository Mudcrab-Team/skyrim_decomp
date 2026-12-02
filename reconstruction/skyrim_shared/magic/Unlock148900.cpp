// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original implementation based on the pinned game build, with the cited layout.
// 0x148900 Effect::GetArea
// Adapted bodies: Effect::GetArea follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/Effect.cpp (MIT).
#include "Unlock148900.h"

std::uint32_t Effect::GetArea() const
{
    if (baseEffect->data.IsFlagSet(EffectSetting::EffectSettingData::kNoAreaBit)) {
        return 0;
    }
    return effectItem.area;
}
