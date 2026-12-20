// Source exposure: mixed (pinned image listing; CrashLogger PDB name of the jump target).
// Code origin: original, from the pinned image listing; the class shape follows the matched adjustor-thunk
// twin at 0x408880 (thirdparty/scaleform/Owner408880), written here with this unit's own placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Ownerd7cc38, Ownerd7cc38Base00, Ownerd7cc38Base18: GUESS(low) STANDIN; placeholders for the full object, its base at 0 and its base at 0x18
// Ownerd7cc38Base00::unk08: GUESS(low); pads the first base to 0x18
// Ownerd7cc38::~Ownerd7cc38: GUESS(low); that the adjusted entry is the destructor is inferred from the shape only
// Jump-target lead: the target 0xd7d300 carries the CrashLogger name GFxMovieDefImpl::dtor: CRASHLOGGER_PDB(59818@2026.10.24);
// a hint that the target is a destructor, never identity; the name is not adopted for Ownerd7cc38.
#pragma once

#include <cstdint>

class Ownerd7cc38Base00
{
public:
    virtual ~Ownerd7cc38Base00();  // 00
    std::uint64_t unk08[0x2];  // 08
};
static_assert(sizeof(Ownerd7cc38Base00) == 0x18, "Ownerd7cc38Base00 size");

class Ownerd7cc38Base18
{
public:
    virtual ~Ownerd7cc38Base18();  // 00
};

class Ownerd7cc38 : public Ownerd7cc38Base00, public Ownerd7cc38Base18
{
public:
    Ownerd7cc38();
    ~Ownerd7cc38() override;  // the base at 0x18 reaches this destructor through the compared adjustor thunk
};
