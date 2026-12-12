// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd11200, Objd11200::Objd11200, Objd11200::unk08, Objd11200::unk10, Objd11200::~Objd11200: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Objd11200
{
public:
    Objd11200();
    virtual ~Objd11200();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
