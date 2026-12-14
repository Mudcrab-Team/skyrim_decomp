// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj494db0, Obj494db0::Obj494db0, Obj494db0::unk08, Obj494db0::unk10, Obj494db0::unk18, Obj494db0::unk20, Obj494db0::~Obj494db0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Obj494db0
{
public:
    Obj494db0();
    virtual ~Obj494db0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
};
