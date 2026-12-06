// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HavokObject10d42c0: GUESS(low) STANDIN; the vtable owner is not established
// HavokObject10d42c0::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// HavokObject10d42c0::HavokObject10d42c0 (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class HavokObject10d42c0 : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    HavokObject10d42c0(const HavokObject10d42c0& a_rhs) noexcept;

    HavokObject10d42c0* Clone() const;

    std::uint8_t unk10[0x60];  // 10
};
static_assert(sizeof(HavokObject10d42c0) == 0x70, "HavokObject10d42c0 size");
