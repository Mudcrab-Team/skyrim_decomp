// Source exposure: mixed (the pinned image listing: this-adjustments and jump target only; a CrashLogger PDB name).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// GASAsFunctionObject: CRASHLOGGER_PDB(59818@2026.10.24); the community name of the jump target's class, a lead only
// GASAsFunctionObjectBase00, GASAsFunctionObjectBase20: GUESS(low) STANDIN; bases not identified, only their offsets
// GASAsFunctionObjectBase00::unk08: GUESS(low); unknown contents
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class GASAsFunctionObjectBase00
{
public:
    virtual ~GASAsFunctionObjectBase00();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(GASAsFunctionObjectBase00) == 0x20, "extent up to the next base");

// Partial view of the base at 0x20: only its vtable is known.
class GASAsFunctionObjectBase20
{
public:
    virtual ~GASAsFunctionObjectBase20();
};

// Owner class; its deleting destructor (0xd16440) is the jump target of the adjustors.
class GASAsFunctionObject : public GASAsFunctionObjectBase00, public GASAsFunctionObjectBase20
{
public:
    GASAsFunctionObject();
    ~GASAsFunctionObject() override;
};
