// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Ownerd415b0, Ownerd415b0Base00, Ownerd415b0Base10, Ownerd415b0Base20, Ownerd415b0Base00::unk08, Ownerd415b0Base10::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0xd415b0)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Ownerd415b0Base00
{
public:
    virtual ~Ownerd415b0Base00();

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(Ownerd415b0Base00) == 0x10, "extent up to the next base");

// Partial view of the base at 0x10: a vtable and unknown contents up to the next base.
class Ownerd415b0Base10
{
public:
    virtual ~Ownerd415b0Base10();

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(Ownerd415b0Base10) == 0x10, "extent up to the next base");

// Partial view of the base at 0x20: only its vtable is known.
class Ownerd415b0Base20
{
public:
    virtual ~Ownerd415b0Base20();
};

// Owner class; its deleting destructor (0xd415b0) is the jump target of the adjustors.
class Ownerd415b0 : public Ownerd415b0Base00, public Ownerd415b0Base10, public Ownerd415b0Base20
{
public:
    Ownerd415b0();
    ~Ownerd415b0() override;
};
