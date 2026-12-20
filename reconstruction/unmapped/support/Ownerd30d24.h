// Source exposure: mixed (pinned image listing; CrashLogger PDB name of the jump target).
// Code origin: original, from the pinned image listing; the class shape follows the matched adjustor-thunk
// twin at 0x408880 (thirdparty/scaleform/Owner408880), written here with this unit's own placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Ownerd30d24, Ownerd30d24Base00, Ownerd30d24Base18: GUESS(low) STANDIN; placeholders for the full object, its base at 0 and its base at 0x18
// Ownerd30d24Base00::unk08: GUESS(low); pads the first base to 0x18
// Ownerd30d24::~Ownerd30d24: GUESS(low); that the adjusted entry is the destructor is inferred from the shape only
// Jump-target lead: the target 0xd30e50 carries the CrashLogger name GFxASCharacter::dtor: CRASHLOGGER_PDB(59818@2026.10.24);
// a hint that the target is a destructor, never identity; the name is not adopted for Ownerd30d24.
#pragma once

#include <cstdint>

class Ownerd30d24Base00
{
public:
    virtual ~Ownerd30d24Base00();  // 00
    std::uint64_t unk08[0x2];  // 08
};
static_assert(sizeof(Ownerd30d24Base00) == 0x18, "Ownerd30d24Base00 size");

class Ownerd30d24Base18
{
public:
    virtual ~Ownerd30d24Base18();  // 00
};

class Ownerd30d24 : public Ownerd30d24Base00, public Ownerd30d24Base18
{
public:
    Ownerd30d24();
    ~Ownerd30d24() override;  // the base at 0x18 reaches this destructor through the compared adjustor thunk
};
