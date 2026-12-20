// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Ownere55a90, Ownere55a90Base00, Ownere55a90Base20, Ownere55a90Base00::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0xe55a90)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Ownere55a90Base00
{
public:
    virtual ~Ownere55a90Base00();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Ownere55a90Base00) == 0x20, "extent up to the next base");

// Partial view of the base at 0x20: only its vtable is known.
class Ownere55a90Base20
{
public:
    virtual ~Ownere55a90Base20();
};

// Owner class; its deleting destructor (0xe55a90) is the jump target of the adjustors.
class Ownere55a90 : public Ownere55a90Base00, public Ownere55a90Base20
{
public:
    Ownere55a90();
    ~Ownere55a90() override;
};
