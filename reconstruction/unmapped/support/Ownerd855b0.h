// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Ownerd855b0, Ownerd855b0Base00, Ownerd855b0Base20, Ownerd855b0Base70, Ownerd855b0Base00::unk08, Ownerd855b0Base20::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0xd855b0)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Ownerd855b0Base00
{
public:
    virtual ~Ownerd855b0Base00();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Ownerd855b0Base00) == 0x20, "extent up to the next base");

// Partial view of the base at 0x20: a vtable and unknown contents up to the next base.
class Ownerd855b0Base20
{
public:
    virtual ~Ownerd855b0Base20();

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(Ownerd855b0Base20) == 0x50, "extent up to the next base");

// Partial view of the base at 0x70: only its vtable is known.
class Ownerd855b0Base70
{
public:
    virtual ~Ownerd855b0Base70();
};

// Owner class; its deleting destructor (0xd855b0) is the jump target of the adjustors.
class Ownerd855b0 : public Ownerd855b0Base00, public Ownerd855b0Base20, public Ownerd855b0Base70
{
public:
    Ownerd855b0();
    ~Ownerd855b0() override;
};
