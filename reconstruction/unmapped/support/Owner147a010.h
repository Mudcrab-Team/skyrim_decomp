// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Owner147a010, Owner147a010Base000, Owner147a010Base178, Owner147a010Base000::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0x147a010)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Owner147a010Base000
{
public:
    virtual ~Owner147a010Base000();

    std::uint8_t unk08[0x170];  // 08
};
static_assert(sizeof(Owner147a010Base000) == 0x178, "extent up to the next base");

// Partial view of the base at 0x178: only its vtable is known.
class Owner147a010Base178
{
public:
    virtual ~Owner147a010Base178();
};

// Owner class; its deleting destructor (0x147a010) is the jump target of the adjustors.
class Owner147a010 : public Owner147a010Base000, public Owner147a010Base178
{
public:
    Owner147a010();
    ~Owner147a010() override;
};
