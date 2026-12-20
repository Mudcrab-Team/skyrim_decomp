// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14eedb0, Obj14eedb0::Function14eedb0, g_unk14eedb0_0, PtrA14eedb0, PtrA14eedb0::unk00, PtrA14eedb0::unk08, PtrA14eedb0::unk10, PtrA14eedb0::unk18, PtrA14eedb0::unk20, PtrA14eedb0::unk28, PtrB14eedb0, PtrB14eedb0::unk00, PtrB14eedb0::unk08, PtrB14eedb0::unk10, PtrB14eedb0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA14eedb0;
struct PtrB14eedb0;

struct PtrA14eedb0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrB14eedb0* unk28;  // 28
};

struct PtrB14eedb0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

extern PtrA14eedb0* g_unk14eedb0_0;

// A partial view of the class that owns the function.
class Obj14eedb0
{
public:
    std::uint64_t Function14eedb0() const;
};
