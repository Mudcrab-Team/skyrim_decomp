// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdfc2e0, Objdfc2e0::Functiondfc2e0, Objdfc2e0::unk00, Objdfc2e0::unk08, Objdfc2e0::unk10, Objdfc2e0::unk18, Objdfc2e0::unk20, Objdfc2e0::unk28, Objdfc2e0::unk30, PtrAdfc2e0, PtrAdfc2e0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAdfc2e0;

struct PtrAdfc2e0
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objdfc2e0
{
public:
    PtrAdfc2e0* Functiondfc2e0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrAdfc2e0* unk30;  // 30
};
