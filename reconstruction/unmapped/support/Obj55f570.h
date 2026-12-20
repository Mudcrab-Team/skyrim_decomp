// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj55f570, Obj55f570::Function55f570, a_arg1, DataA55f570, DataA55f570::unk00, DataA55f570::unk08, DataA55f570::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA55f570
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// A partial view of the class that owns the function.
class Obj55f570
{
public:
    void Function55f570(DataA55f570* a_arg1) const;
};
