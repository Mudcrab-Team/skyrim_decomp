// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3fdd80, Obj3fdd80::Function3fdd80, a_arg1, Obj3fdd80::unk00, Obj3fdd80::unk08, Obj3fdd80::unk10, DataA3fdd80, DataA3fdd80::unk00, PtrA3fdd80, PtrA3fdd80::unk00, PtrA3fdd80::unk08, PtrA3fdd80::unk10, PtrA3fdd80::unk18, PtrA3fdd80::unk20, PtrA3fdd80::unk28, PtrA3fdd80::unk30, PtrA3fdd80::unk38, PtrA3fdd80::unk40, PtrA3fdd80::unk44: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA3fdd80;
struct PtrA3fdd80;

struct DataA3fdd80
{
    std::uint8_t unk00;  // 00
};

struct PtrA3fdd80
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
class Obj3fdd80
{
public:
    DataA3fdd80* Function3fdd80(DataA3fdd80* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA3fdd80* unk10;  // 10
};
