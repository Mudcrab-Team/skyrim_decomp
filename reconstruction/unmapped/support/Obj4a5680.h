// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4a5680, Obj4a5680::Function4a5680, a_arg1, Obj4a5680::unk00, Obj4a5680::unk01, Obj4a5680::unk02, Obj4a5680::unk03, Obj4a5680::unk04, Obj4a5680::unk05, Obj4a5680::unk06, Obj4a5680::unk08, DataA4a5680, DataA4a5680::unk00, DataA4a5680::unk01, DataA4a5680::unk02, DataA4a5680::unk03, DataA4a5680::unk04, DataA4a5680::unk05, DataA4a5680::unk06, DataA4a5680::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA4a5680
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
    std::uint8_t unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    std::uint32_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Obj4a5680
{
public:
    Obj4a5680& Function4a5680(DataA4a5680* a_arg1);

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
    std::uint8_t unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    std::uint32_t unk08;  // 08
};
