// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original implementations based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendColorInterpolator: EXE_RTTI
// LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiColorA, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiColorA::LoadBinary, NiColorA::operator==, NiColorA::operator!=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// gDefaultValue, value, valid: GUESS(low)
#pragma once

#include "NiBlendInterpolator.h"

class NiColorA
{
public:
    float red;
    float green;
    float blue;
    float alpha;

    void LoadBinary(NiStream& stream);
    bool operator==(const NiColorA& other) const;
    bool operator!=(const NiColorA& other) const;
};

class NiBlendColorInterpolator : public NiBlendInterpolator
{
public:
    void LoadBinary(NiStream& stream) override;

private:
    NiColorA value;
    bool valid;
};
static_assert(sizeof(NiBlendColorInterpolator) == 0x60, "blend interpolator size");
