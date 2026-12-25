// Source exposure: mixed (community declarations; pinned-image observations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original partial declarations using the community interface. Stamped as a twin of matched 0xfaa340 (gamebryo/niparticle/NiPSysColorModifier_faa340): source copied, names replaced by placeholders.
// NiPSysModifier: STANDIN GUESS(low); inventory owner and observed base call
// Ownerfa9bf0: GUESS(low) STANDIN
// RegisterStreamables, colorData: GUESS(low) STANDIN
#pragma once
#include "NiPSysColorModifier_faa340.h"

class Ownerfa9bf0 : public NiPSysModifier
{
public:
    bool RegisterStreamables(NiStream& stream) override;
    NiObject* colorData;
};

