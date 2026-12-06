// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HavokObjectb6ccf0: GUESS(low) STANDIN; the vtable owner is not established
// HavokObjectb6ccf0::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// HavokObjectb6ccf0::HavokObjectb6ccf0 (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class HavokObjectb6ccf0 : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    HavokObjectb6ccf0(const HavokObjectb6ccf0& a_rhs) noexcept;

    HavokObjectb6ccf0* Clone() const;

    std::uint8_t unk10[0x30];  // 10
};
static_assert(sizeof(HavokObjectb6ccf0) == 0x40, "HavokObjectb6ccf0 size");
