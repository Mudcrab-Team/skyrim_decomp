// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSequence: EXE_RTTI
// hkbSequence::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbSequence::hkbSequence (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbSequence : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbSequence(const hkbSequence& a_rhs) noexcept;

    hkbSequence* Clone() const;

    std::uint8_t unk10[0xe8];  // 10
};
static_assert(sizeof(hkbSequence) == 0xf8, "hkbSequence size");
