// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1e87e0, Obj1e87e0::Obj1e87e0, Obj1e87e0::unk08, Obj1e87e0::unk10, Obj1e87e0::unk14, Obj1e87e0::unk18, Obj1e87e0::unk20, Obj1e87e0::~Obj1e87e0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Obj1e87e0
{
public:
    Obj1e87e0();
    virtual ~Obj1e87e0();

    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
