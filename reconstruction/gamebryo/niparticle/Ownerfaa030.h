// Source exposure: mixed (pinned image listing; RTTI of the pinned image).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x1003c80 (gamebryo/niparticle/BSPSysScaleModifier_1003c80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Ownerfaa030: GUESS(low) STANDIN
// NiPSysModifier, scaleData: GUESS(low) STANDIN
#pragma once
#include "BSPSysScaleModifier_1003c80.h"

class Ownerfaa030 : public NiPSysModifier
{
public:
    Ownerfaa030();
    ~Ownerfaa030() override;

    // guess: the scale curve object; the copy routine may treat it as a counted reference.
    NiPointer<NiRefObject> scaleData;  // 30
};
static_assert(offsetof(Ownerfaa030, scaleData) == 0x30, "Ownerfaa030::scaleData offset");
