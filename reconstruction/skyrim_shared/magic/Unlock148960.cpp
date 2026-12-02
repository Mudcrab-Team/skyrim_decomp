// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original implementation based on the pinned game build, with the cited layout.
// 0x148960 Effect::GetDuration
// Adapted bodies: Effect::GetDuration follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/Effect.cpp (MIT).
#include "Unlock148960.h"

std::uint32_t Effect::GetDuration() const
{
    if (baseEffect->data.IsFlagSet(EffectSetting::EffectSettingData::kNoDurationBit)) {
        return 0;
    }
    return effectItem.duration;
}
