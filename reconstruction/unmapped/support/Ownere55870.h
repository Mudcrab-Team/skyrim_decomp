// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Ownere55870, Ownere55870Base00, Ownere55870Base20, Ownere55870Base00::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0xe55870)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Ownere55870Base00
{
public:
    virtual ~Ownere55870Base00();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Ownere55870Base00) == 0x20, "extent up to the next base");

// Partial view of the base at 0x20: only its vtable is known.
class Ownere55870Base20
{
public:
    virtual ~Ownere55870Base20();
};

// Owner class; its deleting destructor (0xe55870) is the jump target of the adjustors.
class Ownere55870 : public Ownere55870Base00, public Ownere55870Base20
{
public:
    Ownere55870();
    ~Ownere55870() override;
};
