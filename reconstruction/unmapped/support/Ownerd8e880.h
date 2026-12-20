// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Ownerd8e880, Ownerd8e880Base00, Ownerd8e880Base20, Ownerd8e880Base00::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0xd8e880)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Ownerd8e880Base00
{
public:
    virtual ~Ownerd8e880Base00();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Ownerd8e880Base00) == 0x20, "extent up to the next base");

// Partial view of the base at 0x20: only its vtable is known.
class Ownerd8e880Base20
{
public:
    virtual ~Ownerd8e880Base20();
};

// Owner class; its deleting destructor (0xd8e880) is the jump target of the adjustors.
class Ownerd8e880 : public Ownerd8e880Base00, public Ownerd8e880Base20
{
public:
    Ownerd8e880();
    ~Ownerd8e880() override;
};
