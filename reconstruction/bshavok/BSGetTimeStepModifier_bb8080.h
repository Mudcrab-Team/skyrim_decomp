// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSGetTimeStepModifier: EXE_RTTI
// BSGetTimeStepModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSGetTimeStepModifier::BSGetTimeStepModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSGetTimeStepModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSGetTimeStepModifier(const BSGetTimeStepModifier& a_rhs) noexcept;

    BSGetTimeStepModifier* Clone() const;

    std::uint8_t unk10[0x48];  // 10
};
static_assert(sizeof(BSGetTimeStepModifier) == 0x58, "BSGetTimeStepModifier size");
