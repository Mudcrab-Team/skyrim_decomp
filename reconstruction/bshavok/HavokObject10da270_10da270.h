// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HavokObject10da270: GUESS(low) STANDIN; the vtable owner is not established
// HavokObject10da270::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// HavokObject10da270::HavokObject10da270 (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class HavokObject10da270 : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    HavokObject10da270(const HavokObject10da270& a_rhs) noexcept;

    HavokObject10da270* Clone() const;

    std::uint8_t unk10[0x1b0];  // 10
};
static_assert(sizeof(HavokObject10da270) == 0x1c0, "HavokObject10da270 size");
