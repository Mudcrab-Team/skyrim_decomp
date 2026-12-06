// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPassByTargetTriggerModifier: EXE_RTTI
// BSPassByTargetTriggerModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSPassByTargetTriggerModifier::BSPassByTargetTriggerModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSPassByTargetTriggerModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSPassByTargetTriggerModifier(const BSPassByTargetTriggerModifier& a_rhs) noexcept;

    BSPassByTargetTriggerModifier* Clone() const;

    std::uint8_t unk10[0x90];  // 10
};
static_assert(sizeof(BSPassByTargetTriggerModifier) == 0xa0, "BSPassByTargetTriggerModifier size");
