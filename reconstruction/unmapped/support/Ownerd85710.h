// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Ownerd85710, Ownerd85710Base00, Ownerd85710Base20, Ownerd85710Base70, Ownerd85710Base00::unk08, Ownerd85710Base20::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0xd85710)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Ownerd85710Base00
{
public:
    virtual ~Ownerd85710Base00();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Ownerd85710Base00) == 0x20, "extent up to the next base");

// Partial view of the base at 0x20: a vtable and unknown contents up to the next base.
class Ownerd85710Base20
{
public:
    virtual ~Ownerd85710Base20();

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(Ownerd85710Base20) == 0x50, "extent up to the next base");

// Partial view of the base at 0x70: only its vtable is known.
class Ownerd85710Base70
{
public:
    virtual ~Ownerd85710Base70();
};

// Owner class; its deleting destructor (0xd85710) is the jump target of the adjustors.
class Ownerd85710 : public Ownerd85710Base00, public Ownerd85710Base20, public Ownerd85710Base70
{
public:
    Ownerd85710();
    ~Ownerd85710() override;
};
