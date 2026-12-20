// Source exposure: binary-analysis (pinned image listing).
// Code origin: original, from the pinned image listing; the class shape follows the matched adjustor-thunk
// twin at 0x408880 (thirdparty/scaleform/Owner408880), written here with this unit's own placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Owner130a450, Owner130a450Base00, Owner130a450Base18: GUESS(low) STANDIN; placeholders for the full object, its base at 0 and its base at 0x18
// Owner130a450Base00::unk08: GUESS(low); pads the first base to 0x18
// Owner130a450::~Owner130a450: GUESS(low); that the adjusted entry is the destructor is inferred from the shape only
#pragma once

#include <cstdint>

class Owner130a450Base00
{
public:
    virtual ~Owner130a450Base00();  // 00
    std::uint64_t unk08[0x2];  // 08
};
static_assert(sizeof(Owner130a450Base00) == 0x18, "Owner130a450Base00 size");

class Owner130a450Base18
{
public:
    virtual ~Owner130a450Base18();  // 00
};

class Owner130a450 : public Owner130a450Base00, public Owner130a450Base18
{
public:
    Owner130a450();
    ~Owner130a450() override;  // the base at 0x18 reaches this destructor through the compared adjustor thunk
};
