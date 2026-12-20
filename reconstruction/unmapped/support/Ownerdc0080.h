// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Ownerdc0080, Ownerdc0080Base00, Ownerdc0080Base20, Ownerdc0080Base70, Ownerdc0080Base00::unk08, Ownerdc0080Base20::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0xdc0080)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Ownerdc0080Base00
{
public:
    virtual ~Ownerdc0080Base00();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Ownerdc0080Base00) == 0x20, "extent up to the next base");

// Partial view of the base at 0x20: a vtable and unknown contents up to the next base.
class Ownerdc0080Base20
{
public:
    virtual ~Ownerdc0080Base20();

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(Ownerdc0080Base20) == 0x50, "extent up to the next base");

// Partial view of the base at 0x70: only its vtable is known.
class Ownerdc0080Base70
{
public:
    virtual ~Ownerdc0080Base70();
};

// Owner class; its deleting destructor (0xdc0080) is the jump target of the adjustors.
class Ownerdc0080 : public Ownerdc0080Base00, public Ownerdc0080Base20, public Ownerdc0080Base70
{
public:
    Ownerdc0080();
    ~Ownerdc0080() override;
};
