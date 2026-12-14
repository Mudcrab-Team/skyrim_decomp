// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11f3c40, Obj11f3c40::Function11f3c40, Obj11f3c40::unk00, PtrA11f3c40, PtrA11f3c40::unk00, PtrA11f3c40::unk08, PtrA11f3c40::unk10, PtrA11f3c40::unk18, PtrA11f3c40::unk20, PtrA11f3c40::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA11f3c40;

struct PtrA11f3c40
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};

// A partial view of the class that owns the function.
class Obj11f3c40
{
public:
    bool Function11f3c40() const;

    PtrA11f3c40* unk00;  // 00
};
