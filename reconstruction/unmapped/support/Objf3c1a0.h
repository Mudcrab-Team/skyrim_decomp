// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf3c1a0, Objf3c1a0::Functionf3c1a0, value, a_arg1, Objf3c1a0::unk00, Objf3c1a0::unk08, Objf3c1a0::unk0C, Objf3c1a0::unk10, Objf3c1a0::unk14, DataAf3c1a0, DataAf3c1a0::unk00, DataAf3c1a0::unk08, DataAf3c1a0::unk0C, DataAf3c1a0::unk10, DataAf3c1a0::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAf3c1a0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

// A partial view of the class that owns the function.
class Objf3c1a0
{
public:
    std::uint32_t Functionf3c1a0(DataAf3c1a0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
