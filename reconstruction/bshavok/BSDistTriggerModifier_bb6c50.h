// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSDistTriggerModifier: EXE_RTTI
// BSDistTriggerModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSDistTriggerModifier::BSDistTriggerModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSDistTriggerModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSDistTriggerModifier(const BSDistTriggerModifier& a_rhs) noexcept;

    BSDistTriggerModifier* Clone() const;

    std::uint8_t unk10[0x70];  // 10
};
static_assert(sizeof(BSDistTriggerModifier) == 0x80, "BSDistTriggerModifier size");
