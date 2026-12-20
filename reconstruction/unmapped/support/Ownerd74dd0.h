// Source exposure: binary-analysis (pinned image listing).
// Code origin: original, from the pinned image listing; the class shape follows the matched adjustor-thunk
// twin at 0x408880 (thirdparty/scaleform/Owner408880), written here with this unit's own placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Ownerd74dd0, Ownerd74dd0Base00, Ownerd74dd0Base18: GUESS(low) STANDIN; placeholders for the full object, its base at 0 and its base at 0x18
// Ownerd74dd0Base00::unk08: GUESS(low); pads the first base to 0x18
// Ownerd74dd0::~Ownerd74dd0: GUESS(low); that the adjusted entry is the destructor is inferred from the shape only
#pragma once

#include <cstdint>

class Ownerd74dd0Base00
{
public:
    virtual ~Ownerd74dd0Base00();  // 00
    std::uint64_t unk08[0x2];  // 08
};
static_assert(sizeof(Ownerd74dd0Base00) == 0x18, "Ownerd74dd0Base00 size");

class Ownerd74dd0Base18
{
public:
    virtual ~Ownerd74dd0Base18();  // 00
};

class Ownerd74dd0 : public Ownerd74dd0Base00, public Ownerd74dd0Base18
{
public:
    Ownerd74dd0();
    ~Ownerd74dd0() override;  // the base at 0x18 reaches this destructor through the compared adjustor thunk
};
