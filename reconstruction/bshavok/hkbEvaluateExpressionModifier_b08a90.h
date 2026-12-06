// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEvaluateExpressionModifier: EXE_RTTI
// hkbEvaluateExpressionModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbEvaluateExpressionModifier::hkbEvaluateExpressionModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbEvaluateExpressionModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbEvaluateExpressionModifier(const hkbEvaluateExpressionModifier& a_rhs) noexcept;

    hkbEvaluateExpressionModifier* Clone() const;

    std::uint8_t unk10[0x60];  // 10
};
static_assert(sizeof(hkbEvaluateExpressionModifier) == 0x70, "hkbEvaluateExpressionModifier size");
