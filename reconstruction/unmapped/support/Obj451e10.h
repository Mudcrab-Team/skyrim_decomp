// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj451e10, Obj451e10::Function451e10, Obj451e10::unk00, Obj451e10::unk08, Obj451e10::unk10, Obj451e10::unk18, Obj451e10::unk20, Obj451e10::unk28, Obj451e10::unk30, PtrA451e10, PtrA451e10::unk00, PtrA451e10::unk08, PtrA451e10::unk10, PtrA451e10::unk18, PtrA451e10::unk20, PtrA451e10::unk24: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA451e10;

struct PtrA451e10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
};

// A partial view of the class that owns the function.
class Obj451e10
{
public:
    std::uint32_t Function451e10() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    PtrA451e10* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
};
