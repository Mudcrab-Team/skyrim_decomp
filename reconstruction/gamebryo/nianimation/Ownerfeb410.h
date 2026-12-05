// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: partial spline value and parameter layout follows the pinned accesses. Stamped as a twin of matched 0xf78640 (gamebryo/nianimation/NiBSplineCompColorInterpolator_f78640): source copied, names replaced by placeholders.
// value: GUESS(low)
// Functionfeb410, Ownerfeb410: GUESS(low) STANDIN
// LoadBinary, SaveBinary, IsEqual, compressionParameters: GUESS(low) STANDIN
#pragma once
#include "NiBSplineCompColorInterpolator_f78640.h"
#include <limits>

class Ownerfeb410 : public NiBSplineColorInterpolator
{
public:
    void Functionfeb410(Ownerfeb410* dest, NiCloningProcess& cloning);
    void LoadBinary(NiStream& stream) override;
    void SaveBinary(NiStream& stream) override;
    bool IsEqual(NiObject* other) override;
    Ownerfeb410(NiBSplineData* data, std::uint32_t handle, NiBSplineBasisData* basis);
    Ownerfeb410(const NiColorA& value);
    ~Ownerfeb410() override = default;

private:
    float compressionParameters[2];
};
static_assert(sizeof(Ownerfeb410) == 0x50, "interpolator size");
