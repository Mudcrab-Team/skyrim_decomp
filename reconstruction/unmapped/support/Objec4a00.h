// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objec4a00, Objec4a00::Functionec4a00, value, a_arg1, Objec4a00::unk00, Objec4a00::unk01, Objec4a00::unk02, Objec4a00::unk03, Objec4a00::unk04, Objec4a00::unk08, Objec4a00::unk0C, Objec4a00::unk10, DataAec4a00, DataAec4a00::unk00, DataAec4a00::unk01, DataAec4a00::unk02, DataAec4a00::unk03, DataAec4a00::unk04, DataAec4a00::unk08, DataAec4a00::unk0C, DataAec4a00::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAec4a00
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Objec4a00
{
public:
    std::uint32_t Functionec4a00(DataAec4a00* a_arg1);

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
