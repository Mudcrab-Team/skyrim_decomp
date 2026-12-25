// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f3820, Obj10f3820::Function10f3820, Obj10f3820::unk00, Obj10f3820::unk08, Obj10f3820::unk10, PtrA10f3820, PtrA10f3820::unk00, PtrA10f3820::unk08, PtrA10f3820::unk10, PtrA10f3820::unk18, PtrA10f3820::unk20, PtrA10f3820::unk28, PtrA10f3820::unk30, PtrA10f3820::unk38, PtrA10f3820::unk40, PtrA10f3820::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA10f3820;

struct PtrA10f3820
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint32_t unk48;  // 48
};

// A partial view of the class that owns the function.
class Obj10f3820
{
public:
    std::uint32_t Function10f3820() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA10f3820* unk10;  // 10
};
