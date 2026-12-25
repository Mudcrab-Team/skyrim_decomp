// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8b3f60, Obj8b3f60::Function8b3f60, Obj8b3f60::unk00, Obj8b3f60::unk08, Obj8b3f60::unk10, Obj8b3f60::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj8b3f60
{
public:
    Obj8b3f60& Function8b3f60();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
