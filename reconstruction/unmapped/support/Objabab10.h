// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objabab10, Objabab10::Functionabab10, a_arg1, Objabab10::unk00, Objabab10::unk08, Objabab10::unk10, Objabab10::unk18, Objabab10::unk20, Objabab10::unk28, Objabab10::unk30, Objabab10::unk38, Objabab10::unk40, DataAabab10, DataAabab10::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAabab10
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objabab10
{
public:
    DataAabab10* Functionabab10(DataAabab10* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
