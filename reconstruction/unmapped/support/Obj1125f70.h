// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1125f70, Obj1125f70::Function1125f70, a_arg1, Obj1125f70::unk00, Obj1125f70::unk08, Obj1125f70::unk10, Obj1125f70::unk18, Obj1125f70::unk20, DataA1125f70, DataA1125f70::unk00, PtrA1125f70, PtrA1125f70::unk00, PtrA1125f70::unk08, PtrA1125f70::unk10, PtrA1125f70::unk18, PtrA1125f70::unk1C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1125f70;
struct PtrA1125f70;

struct DataA1125f70
{
    std::uint8_t unk00;  // 00
};

struct PtrA1125f70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::int32_t unk1C;  // 1C
};

// A partial view of the class that owns the function.
class Obj1125f70
{
public:
    DataA1125f70* Function1125f70(DataA1125f70* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    PtrA1125f70* unk20;  // 20
};
