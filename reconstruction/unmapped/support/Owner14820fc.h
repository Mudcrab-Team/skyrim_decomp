// Source exposure: binary-analysis (pinned image listing).
// Code origin: original, from the pinned image listing; the class shape follows the matched adjustor-thunk
// twin at 0x408880 (thirdparty/scaleform/Owner408880), written here with this unit's own placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Owner14820fc, Owner14820fcBase00, Owner14820fcBase18: GUESS(low) STANDIN; placeholders for the full object, its base at 0 and its base at 0x18
// Owner14820fcBase00::unk08: GUESS(low); pads the first base to 0x18
// Owner14820fc::~Owner14820fc: GUESS(low); that the adjusted entry is the destructor is inferred from the shape only
#pragma once

#include <cstdint>

class Owner14820fcBase00
{
public:
    virtual ~Owner14820fcBase00();  // 00
    std::uint64_t unk08[0x2];  // 08
};
static_assert(sizeof(Owner14820fcBase00) == 0x18, "Owner14820fcBase00 size");

class Owner14820fcBase18
{
public:
    virtual ~Owner14820fcBase18();  // 00
};

class Owner14820fc : public Owner14820fcBase00, public Owner14820fcBase18
{
public:
    Owner14820fc();
    ~Owner14820fc() override;  // the base at 0x18 reaches this destructor through the compared adjustor thunk
};
