// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcb1e70, Objcb1e70::Functioncb1e70, a_arg1, Objcb1e70::unk00, Objcb1e70::unk04, Objcb1e70::unk08, Objcb1e70::unk0C, DataAcb1e70, DataAcb1e70::unk00, DataAcb1e70::unk04, DataAcb1e70::unk08, DataAcb1e70::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAcb1e70
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// A partial view of the class that owns the function.
class Objcb1e70
{
public:
    Objcb1e70& Functioncb1e70(DataAcb1e70* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
