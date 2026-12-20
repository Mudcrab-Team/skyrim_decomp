// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Ownerdf3e20, Ownerdf3e20Base00, Ownerdf3e20Base10, Ownerdf3e20Base20, Ownerdf3e20Base00::unk08, Ownerdf3e20Base10::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0xdf3e20)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Ownerdf3e20Base00
{
public:
    virtual ~Ownerdf3e20Base00();

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(Ownerdf3e20Base00) == 0x10, "extent up to the next base");

// Partial view of the base at 0x10: a vtable and unknown contents up to the next base.
class Ownerdf3e20Base10
{
public:
    virtual ~Ownerdf3e20Base10();

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(Ownerdf3e20Base10) == 0x10, "extent up to the next base");

// Partial view of the base at 0x20: only its vtable is known.
class Ownerdf3e20Base20
{
public:
    virtual ~Ownerdf3e20Base20();
};

// Owner class; its deleting destructor (0xdf3e20) is the jump target of the adjustors.
class Ownerdf3e20 : public Ownerdf3e20Base00, public Ownerdf3e20Base10, public Ownerdf3e20Base20
{
public:
    Ownerdf3e20();
    ~Ownerdf3e20() override;
};
