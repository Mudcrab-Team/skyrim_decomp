// Source exposure: mixed (the pinned image listing and local layout guesses).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa8520 NiPSysBoundUpdateModifier::Functionfa8520
// 0xfa7fe0 NiPSysBoundUpdateModifier::NiPSysBoundUpdateModifier
// CI hash: 0xfa7fe0 ??0NiPSysBoundUpdateModifier@@QEAA@_KG@Z
// Adapted bodies: none
#include "NiPSysBoundUpdateModifier.h"

// Functionfa11c0: GUESS(low); declared only, the target setter the body tail-calls
void Functionfa11c0(NiPSysBoundUpdateModifier* a_this, std::uint8_t* a_target);

// Functionfa8f20: GUESS(low); declared only, called by the constructor
void Functionfa8f20(NiPSysBoundUpdateModifier* a_this, std::uint16_t a_updateSkip);

NiPSysBoundUpdateModifier::NiPSysBoundUpdateModifier(std::uint64_t /*a_unused*/, std::uint16_t a_updateSkip) :
    NiPSysModifier(BSFixedString(), ORDER::kBoundUpdate)
{
    m_sUpdateSkip = static_cast<std::int16_t>(a_updateSkip);
    unk32 = 0;
    unk38 = 0;
    Functionfa8f20(this, a_updateSkip);
}

void NiPSysBoundUpdateModifier::Functionfa8520(std::uint8_t* a_target)
{
    BoundTargetLayout* previous = reinterpret_cast<BoundTargetLayout*>(target);
    if (previous) {
        previous->flag = 0;
    }
    if (a_target) {
        reinterpret_cast<BoundTargetLayout*>(a_target)->flag = 1;
    }
    Functionfa11c0(this, a_target);
}
