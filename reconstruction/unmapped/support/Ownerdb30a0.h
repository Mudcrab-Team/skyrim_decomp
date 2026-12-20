// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Ownerdb30a0, Ownerdb30a0Base00, Ownerdb30a0Base20, Ownerdb30a0Base70, Ownerdb30a0Base00::unk08, Ownerdb30a0Base20::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0xdb30a0)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Ownerdb30a0Base00
{
public:
    virtual ~Ownerdb30a0Base00();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Ownerdb30a0Base00) == 0x20, "extent up to the next base");

// Partial view of the base at 0x20: a vtable and unknown contents up to the next base.
class Ownerdb30a0Base20
{
public:
    virtual ~Ownerdb30a0Base20();

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(Ownerdb30a0Base20) == 0x50, "extent up to the next base");

// Partial view of the base at 0x70: only its vtable is known.
class Ownerdb30a0Base70
{
public:
    virtual ~Ownerdb30a0Base70();
};

// Owner class; its deleting destructor (0xdb30a0) is the jump target of the adjustors.
class Ownerdb30a0 : public Ownerdb30a0Base00, public Ownerdb30a0Base20, public Ownerdb30a0Base70
{
public:
    Ownerdb30a0();
    ~Ownerdb30a0() override;
};
