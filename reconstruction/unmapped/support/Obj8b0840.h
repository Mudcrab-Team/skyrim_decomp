// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8b0840, Obj8b0840::Function8b0840, a_arg1, DataA8b0840, DataA8b0840::unk00, DataA8b0840::unk08, DataA8b0840::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA8b0840
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// A partial view of the class that owns the function.
class Obj8b0840
{
public:
    void Function8b0840(DataA8b0840* a_arg1) const;
};
