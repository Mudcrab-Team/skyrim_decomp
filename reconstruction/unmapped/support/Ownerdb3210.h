// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Ownerdb3210, Ownerdb3210Base00, Ownerdb3210Base20, Ownerdb3210Base70, Ownerdb3210Base00::unk08, Ownerdb3210Base20::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0xdb3210)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Ownerdb3210Base00
{
public:
    virtual ~Ownerdb3210Base00();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Ownerdb3210Base00) == 0x20, "extent up to the next base");

// Partial view of the base at 0x20: a vtable and unknown contents up to the next base.
class Ownerdb3210Base20
{
public:
    virtual ~Ownerdb3210Base20();

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(Ownerdb3210Base20) == 0x50, "extent up to the next base");

// Partial view of the base at 0x70: only its vtable is known.
class Ownerdb3210Base70
{
public:
    virtual ~Ownerdb3210Base70();
};

// Owner class; its deleting destructor (0xdb3210) is the jump target of the adjustors.
class Ownerdb3210 : public Ownerdb3210Base00, public Ownerdb3210Base20, public Ownerdb3210Base70
{
public:
    Ownerdb3210();
    ~Ownerdb3210() override;
};
