// Source exposure: mixed (pinned image listing; community declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c6c20 DualValueModifierEffect::Function5c6c20
// Adapted bodies: none
#include "DualValueModifierEffect_5c6c20.h"

// 0x5c6c20 DualValueModifierEffect::Function5c6c20
void DualValueModifierEffect::Function5c6c20(Actor* a_actor, float a_value)
{
    if (!a_actor) {
        return;
    }

    this->Function5e7630(a_actor, a_value, -1);

    const std::int32_t secondaryValue = this->GetAdditionalActorValue();
    if (secondaryValue == -1) {
        return;
    }

    const float secondaryWeight = this->GetSecondaryAVWeight();
    this->Function5e7630(a_actor, a_value * secondaryWeight, secondaryValue);
}
