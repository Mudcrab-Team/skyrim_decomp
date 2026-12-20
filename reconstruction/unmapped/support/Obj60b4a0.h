// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj60b4a0, Obj60b4a0::Function60b4a0, a_arg1, Obj60b4a0::unk00, Obj60b4a0::unk08, DataA60b4a0, DataA60b4a0::unk00, PtrA60b4a0, PtrA60b4a0::unk00, PtrA60b4a0::unk08, PtrA60b4a0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA60b4a0;
struct PtrA60b4a0;

struct DataA60b4a0
{
    std::uint32_t unk00;  // 00
};

struct PtrA60b4a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Obj60b4a0
{
public:
    void Function60b4a0(DataA60b4a0* a_arg1) const;

    std::uint64_t unk00;  // 00
    PtrA60b4a0* unk08;  // 08
};
