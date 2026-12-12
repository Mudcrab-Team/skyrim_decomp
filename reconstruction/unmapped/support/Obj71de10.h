// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj71de10, Obj71de10::Function71de10, a_arg1, DataA71de10, DataA71de10::unk00, DataA71de10::unk08, DataA71de10::unk10, DataA71de10::unk18, DataA71de10::unk20, DataA71de10::unk28, DataA71de10::unk30, DataA71de10::unk38, DataA71de10::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA71de10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
};

// A partial view of the class that owns the function.
class Obj71de10
{
public:
    void Function71de10(DataA71de10* a_arg1) const;
};
