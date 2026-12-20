// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Ownerd16710, Ownerd16710Base00, Ownerd16710Base20, Ownerd16710Base00::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0xd16710)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Ownerd16710Base00
{
public:
    virtual ~Ownerd16710Base00();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Ownerd16710Base00) == 0x20, "extent up to the next base");

// Partial view of the base at 0x20: only its vtable is known.
class Ownerd16710Base20
{
public:
    virtual ~Ownerd16710Base20();
};

// Owner class; its deleting destructor (0xd16710) is the jump target of the adjustors.
class Ownerd16710 : public Ownerd16710Base00, public Ownerd16710Base20
{
public:
    Ownerd16710();
    ~Ownerd16710() override;
};
