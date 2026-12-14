// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1124fe0, Obj1124fe0::Function1124fe0, a_arg1, Obj1124fe0::unk00, Obj1124fe0::unk08, Obj1124fe0::unk10, DataA1124fe0, DataA1124fe0::unk00, PtrA1124fe0, PtrA1124fe0::unk00, PtrA1124fe0::unk08, PtrA1124fe0::unk10, PtrA1124fe0::unk18, PtrA1124fe0::unk1C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1124fe0;
struct PtrA1124fe0;

struct DataA1124fe0
{
    std::uint8_t unk00;  // 00
};

struct PtrA1124fe0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::int32_t unk1C;  // 1C
};

// A partial view of the class that owns the function.
class Obj1124fe0
{
public:
    DataA1124fe0* Function1124fe0(DataA1124fe0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA1124fe0* unk10;  // 10
};
