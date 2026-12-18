// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6f4050, Obj6f4050::Function6f4050, Calleeeb1120, Obj6f4050::unk00, Obj6f4050::unk08, Obj6f4050::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeeb1120(std::uint64_t);  // callee at 0xeb1120, declared only

// A partial view of the class that owns the function.
class Obj6f4050
{
public:
    void Function6f4050();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
