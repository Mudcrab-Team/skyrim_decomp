// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5da1e0 PeakValueModifierEffect::Compare
// Adapted bodies: none
#include "PeakValueModifierEffect_5da1e0.h"

std::int32_t PeakValueModifierEffect::Compare(ActiveEffect* a_otherEffect)
{
    if (a_otherEffect->Function5bb090()->archetype == 0x22 && Function5da3a0(a_otherEffect)) {
        return static_cast<std::int32_t>(a_otherEffect->Function5bb0a0() - Function5bb0a0());
    }
    return ActiveEffect::Compare(a_otherEffect);
}
