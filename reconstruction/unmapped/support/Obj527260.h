// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj527260, Obj527260::Function527260, a_arg1, Obj527260::unk00, Obj527260::unk08, Obj527260::unk10, Obj527260::unk18, Obj527260::unk20, DataA527260, DataA527260::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA527260
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj527260
{
public:
    bool Function527260(DataA527260* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
