// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8897b0, Obj8897b0::Function8897b0, a_arg1, DataA8897b0, DataA8897b0::unk00, DataA8897b0::unk08, DataA8897b0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA8897b0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// A partial view of the class that owns the function.
class Obj8897b0
{
public:
    void Function8897b0(DataA8897b0* a_arg1) const;
};
