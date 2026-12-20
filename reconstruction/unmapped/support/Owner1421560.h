// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Owner1421560, Owner1421560Base000, Owner1421560Base178, Owner1421560Base000::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0x1421560)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Owner1421560Base000
{
public:
    virtual ~Owner1421560Base000();

    std::uint8_t unk08[0x170];  // 08
};
static_assert(sizeof(Owner1421560Base000) == 0x178, "extent up to the next base");

// Partial view of the base at 0x178: only its vtable is known.
class Owner1421560Base178
{
public:
    virtual ~Owner1421560Base178();
};

// Owner class; its deleting destructor (0x1421560) is the jump target of the adjustors.
class Owner1421560 : public Owner1421560Base000, public Owner1421560Base178
{
public:
    Owner1421560();
    ~Owner1421560() override;
};
