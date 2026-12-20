// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Owner14631d0, Owner14631d0Base00, Owner14631d0Base08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0x14631d0)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Owner14631d0Base00
{
public:
    virtual ~Owner14631d0Base00();
};
static_assert(sizeof(Owner14631d0Base00) == 0x8, "extent up to the next base");

// Partial view of the base at 0x08: only its vtable is known.
class Owner14631d0Base08
{
public:
    virtual ~Owner14631d0Base08();
};

// Owner class; its deleting destructor (0x14631d0) is the jump target of the adjustors.
class Owner14631d0 : public Owner14631d0Base00, public Owner14631d0Base08
{
public:
    Owner14631d0();
    ~Owner14631d0() override;
};
