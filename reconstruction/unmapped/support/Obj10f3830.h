// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f3830, Obj10f3830::Function10f3830, Obj10f3830::unk00, Obj10f3830::unk08, Obj10f3830::unk10, PtrA10f3830, PtrA10f3830::unk00, PtrA10f3830::unk08, PtrA10f3830::unk10, PtrA10f3830::unk18, PtrA10f3830::unk20, PtrA10f3830::unk28, PtrA10f3830::unk30, PtrA10f3830::unk38, PtrA10f3830::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA10f3830;

struct PtrA10f3830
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
};

// A partial view of the class that owns the function.
class Obj10f3830
{
public:
    std::uint64_t Function10f3830() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA10f3830* unk10;  // 10
};
