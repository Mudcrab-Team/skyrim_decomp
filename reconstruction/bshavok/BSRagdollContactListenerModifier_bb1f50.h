// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSRagdollContactListenerModifier: EXE_RTTI
// BSRagdollContactListenerModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSRagdollContactListenerModifier::BSRagdollContactListenerModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSRagdollContactListenerModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSRagdollContactListenerModifier(const BSRagdollContactListenerModifier& a_rhs) noexcept;

    BSRagdollContactListenerModifier* Clone() const;

    std::uint8_t unk10[0x78];  // 10
};
static_assert(sizeof(BSRagdollContactListenerModifier) == 0x88, "BSRagdollContactListenerModifier size");
