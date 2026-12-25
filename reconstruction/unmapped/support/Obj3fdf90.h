// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3fdf90, Obj3fdf90::Function3fdf90, a_arg1, Obj3fdf90::unk00, Obj3fdf90::unk08, Obj3fdf90::unk10, DataA3fdf90, DataA3fdf90::unk00, PtrA3fdf90, PtrA3fdf90::unk00, PtrA3fdf90::unk08, PtrA3fdf90::unk10, PtrA3fdf90::unk18, PtrA3fdf90::unk20, PtrA3fdf90::unk28, PtrA3fdf90::unk30, PtrA3fdf90::unk38, PtrA3fdf90::unk40, PtrA3fdf90::unk44: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA3fdf90;
struct PtrA3fdf90;

struct DataA3fdf90
{
    std::uint8_t unk00;  // 00
};

struct PtrA3fdf90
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
    std::uint8_t unk44;  // 44
};

// A partial view of the class that owns the function.
class Obj3fdf90
{
public:
    DataA3fdf90* Function3fdf90(DataA3fdf90* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA3fdf90* unk10;  // 10
};
