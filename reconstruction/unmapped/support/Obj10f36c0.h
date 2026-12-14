// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f36c0, Obj10f36c0::Function10f36c0, Obj10f36c0::unk00, Obj10f36c0::unk08, Obj10f36c0::unk10, PtrA10f36c0, PtrA10f36c0::unk00, PtrA10f36c0::unk08, PtrA10f36c0::unk10, PtrA10f36c0::unk18, PtrA10f36c0::unk20, PtrA10f36c0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA10f36c0;

struct PtrA10f36c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

// A partial view of the class that owns the function.
class Obj10f36c0
{
public:
    std::uint64_t Function10f36c0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA10f36c0* unk10;  // 10
};
