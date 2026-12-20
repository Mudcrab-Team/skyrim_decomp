// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Owner1347280, Owner1347280Base00, Owner1347280Base08, Owner1347280Base20, Owner1347280Base08::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0x1347280)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Owner1347280Base00
{
public:
    virtual ~Owner1347280Base00();
};
static_assert(sizeof(Owner1347280Base00) == 0x8, "extent up to the next base");

// Partial view of the base at 0x08: a vtable and unknown contents up to the next base.
class Owner1347280Base08
{
public:
    virtual ~Owner1347280Base08();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(Owner1347280Base08) == 0x18, "extent up to the next base");

// Partial view of the base at 0x20: only its vtable is known.
class Owner1347280Base20
{
public:
    virtual ~Owner1347280Base20();
};

// Owner class; its deleting destructor (0x1347280) is the jump target of the adjustors.
class Owner1347280 : public Owner1347280Base00, public Owner1347280Base08, public Owner1347280Base20
{
public:
    Owner1347280();
    ~Owner1347280() override;
};
