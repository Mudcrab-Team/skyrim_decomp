// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj52fc80, Obj52fc80::Function52fc80, value, a_arg1, a_arg2, a_arg3, DataA52fc80, DataA52fc80::unk00, DataA52fc80::unk08, DataA52fc80::unk0C, DataA52fc80::unk10, DataB52fc80, DataB52fc80::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA52fc80
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};

struct DataB52fc80
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj52fc80
{
public:
    std::uint32_t Function52fc80(DataA52fc80* a_arg1, DataB52fc80* a_arg2, std::uint64_t a_arg3) const;
};
