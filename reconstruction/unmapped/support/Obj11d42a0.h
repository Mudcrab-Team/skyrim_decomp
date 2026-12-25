// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11d42a0, Obj11d42a0::Function11d42a0, a_arg1, Obj11d42a0::unk00, Obj11d42a0::unk08, Obj11d42a0::unk10, Obj11d42a0::unk18, Obj11d42a0::unk20, Obj11d42a0::unk28, Obj11d42a0::unk2C, Obj11d42a0::unk30, DataA11d42a0, DataA11d42a0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11d42a0
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj11d42a0
{
public:
    std::uint32_t Function11d42a0(DataA11d42a0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
};
