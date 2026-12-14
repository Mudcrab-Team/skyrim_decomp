// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab5ce0, Objab5ce0::Functionab5ce0, a_arg1, a_arg2, Objab5ce0::unk00, Objab5ce0::unk08, Objab5ce0::unk0C, DataAab5ce0, DataAab5ce0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAab5ce0
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objab5ce0
{
public:
    DataAab5ce0* Functionab5ce0(DataAab5ce0* a_arg1, std::int32_t a_arg2) const;

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};
