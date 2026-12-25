// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1286ae0, Obj1286ae0::Function1286ae0, g_unk1286ae0_0, PtrA1286ae0, PtrA1286ae0::unk00, PtrA1286ae0::unk08, PtrA1286ae0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1286ae0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

extern PtrA1286ae0* g_unk1286ae0_0;

// A partial view of the class that owns the function.
class Obj1286ae0
{
public:
    bool Function1286ae0() const;
};
