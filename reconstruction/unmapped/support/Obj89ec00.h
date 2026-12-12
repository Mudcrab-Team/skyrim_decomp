// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj89ec00, Obj89ec00::Function89ec00, a_arg1, DataA89ec00, DataA89ec00::unk00, DataA89ec00::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA89ec00
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Obj89ec00
{
public:
    void Function89ec00(DataA89ec00* a_arg1) const;
};
