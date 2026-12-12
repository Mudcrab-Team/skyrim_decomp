// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb73ed0, Objb73ed0::Functionb73ed0, Member0_b73ed0, value, a_arg1, Objb73ed0::unk00, Objb73ed0::unk08, Objb73ed0::unk10, Objb73ed0::unk18, DataAb73ed0, DataAb73ed0::unk00, DataAb73ed0::unk04, DataAb73ed0::unk08, DataAb73ed0::unk0C, DataAb73ed0::unk10, DataAb73ed0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb73ed0;

struct Member0_b73ed0
{
};

struct DataAb73ed0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_b73ed0* unk10;  // 10
    std::uint32_t unk18;  // 18
};

// A partial view of the class that owns the function.
class Objb73ed0
{
public:
    Member0_b73ed0* Functionb73ed0(DataAb73ed0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_b73ed0 unk18;  // 18
};
