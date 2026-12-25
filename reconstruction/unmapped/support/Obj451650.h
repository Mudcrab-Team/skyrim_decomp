// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj451650, Obj451650::Function451650, a_arg1, Obj451650::unk00, DataA451650, DataA451650::unk00, PtrA451650, PtrA451650::unk00, PtrA451650::unk08, PtrA451650::unk10, PtrA451650::unk18, PtrA451650::unk20, PtrA451650::unk28, PtrA451650::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA451650;
struct PtrA451650;

struct DataA451650
{
    std::uint64_t unk00;  // 00
};

struct PtrA451650
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
};

// A partial view of the class that owns the function.
class Obj451650
{
public:
    DataA451650* Function451650(DataA451650* a_arg1) const;

    PtrA451650* unk00;  // 00
};
