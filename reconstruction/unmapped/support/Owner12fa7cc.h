// Source exposure: binary-analysis (pinned image listing).
// Code origin: original, from the pinned image listing; the class shape follows the matched adjustor-thunk
// twin at 0x408880 (thirdparty/scaleform/Owner408880), written here with this unit's own placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Owner12fa7cc, Owner12fa7ccBase00, Owner12fa7ccBase18: GUESS(low) STANDIN; placeholders for the full object, its base at 0 and its base at 0x18
// Owner12fa7ccBase00::unk08: GUESS(low); pads the first base to 0x18
// Owner12fa7cc::~Owner12fa7cc: GUESS(low); that the adjusted entry is the destructor is inferred from the shape only
#pragma once

#include <cstdint>

class Owner12fa7ccBase00
{
public:
    virtual ~Owner12fa7ccBase00();  // 00
    std::uint64_t unk08[0x2];  // 08
};
static_assert(sizeof(Owner12fa7ccBase00) == 0x18, "Owner12fa7ccBase00 size");

class Owner12fa7ccBase18
{
public:
    virtual ~Owner12fa7ccBase18();  // 00
};

class Owner12fa7cc : public Owner12fa7ccBase00, public Owner12fa7ccBase18
{
public:
    Owner12fa7cc();
    ~Owner12fa7cc() override;  // the base at 0x18 reaches this destructor through the compared adjustor thunk
};
