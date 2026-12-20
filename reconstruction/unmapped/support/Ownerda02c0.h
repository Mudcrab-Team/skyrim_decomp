// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Ownerda02c0, Ownerda02c0Base00, Ownerda02c0Base20, Ownerda02c0Base70, Ownerda02c0Base00::unk08, Ownerda02c0Base20::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0xda02c0)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Ownerda02c0Base00
{
public:
    virtual ~Ownerda02c0Base00();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Ownerda02c0Base00) == 0x20, "extent up to the next base");

// Partial view of the base at 0x20: a vtable and unknown contents up to the next base.
class Ownerda02c0Base20
{
public:
    virtual ~Ownerda02c0Base20();

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(Ownerda02c0Base20) == 0x50, "extent up to the next base");

// Partial view of the base at 0x70: only its vtable is known.
class Ownerda02c0Base70
{
public:
    virtual ~Ownerda02c0Base70();
};

// Owner class; its deleting destructor (0xda02c0) is the jump target of the adjustors.
class Ownerda02c0 : public Ownerda02c0Base00, public Ownerda02c0Base20, public Ownerda02c0Base70
{
public:
    Ownerda02c0();
    ~Ownerda02c0() override;
};
