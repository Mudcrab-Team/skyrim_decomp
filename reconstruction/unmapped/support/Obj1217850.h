// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1217850, Obj1217850::Function1217850, a_arg1, a_arg2, DataA1217850, DataA1217850::unk00, DataA1217850::unk08, DataA1217850::unk10, DataA1217850::unk18, DataA1217850::unk20, DataA1217850::unk28, DataA1217850::unk30, DataA1217850::unk38, DataA1217850::unk40, DataB1217850, DataB1217850::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1217850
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

struct DataB1217850
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj1217850
{
public:
    bool Function1217850(DataA1217850* a_arg1, DataB1217850* a_arg2) const;
};
