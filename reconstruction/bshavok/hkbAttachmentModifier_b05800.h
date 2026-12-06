// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbAttachmentModifier: EXE_RTTI
// hkbAttachmentModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbAttachmentModifier::hkbAttachmentModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbAttachmentModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbAttachmentModifier(const hkbAttachmentModifier& a_rhs) noexcept;

    hkbAttachmentModifier* Clone() const;

    std::uint8_t unk10[0xb8];  // 10
};
static_assert(sizeof(hkbAttachmentModifier) == 0xc8, "hkbAttachmentModifier size");
