// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1253640, Obj1253640::Function1253640, Obj1253640::unk00, Obj1253640::unk08, Obj1253640::unk10, Obj1253640::unk18, Obj1253640::unk20, Obj1253640::unk28, Obj1253640::unk30, Obj1253640::unk38, Obj1253640::unk40, PtrA1253640, PtrA1253640::unk00, PtrA1253640::unk08, PtrA1253640::unk10, PtrA1253640::unk18, PtrA1253640::unk20, PtrA1253640::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1253640;

struct PtrA1253640
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};

// A partial view of the class that owns the function.
class Obj1253640
{
public:
    std::uint32_t Function1253640() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    PtrA1253640* unk40;  // 40
};
