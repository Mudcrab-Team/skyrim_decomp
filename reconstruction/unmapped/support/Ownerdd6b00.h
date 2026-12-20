// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Ownerdd6b00, Ownerdd6b00Base00, Ownerdd6b00Base20, Ownerdd6b00Base70, Ownerdd6b00Base00::unk08, Ownerdd6b00Base20::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0xdd6b00)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Ownerdd6b00Base00
{
public:
    virtual ~Ownerdd6b00Base00();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Ownerdd6b00Base00) == 0x20, "extent up to the next base");

// Partial view of the base at 0x20: a vtable and unknown contents up to the next base.
class Ownerdd6b00Base20
{
public:
    virtual ~Ownerdd6b00Base20();

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(Ownerdd6b00Base20) == 0x50, "extent up to the next base");

// Partial view of the base at 0x70: only its vtable is known.
class Ownerdd6b00Base70
{
public:
    virtual ~Ownerdd6b00Base70();
};

// Owner class; its deleting destructor (0xdd6b00) is the jump target of the adjustors.
class Ownerdd6b00 : public Ownerdd6b00Base00, public Ownerdd6b00Base20, public Ownerdd6b00Base70
{
public:
    Ownerdd6b00();
    ~Ownerdd6b00() override;
};
