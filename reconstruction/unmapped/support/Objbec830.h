// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbec830, Objbec830::Functionbec830, value, a_arg1, Objbec830::unk00, Objbec830::unk08, Objbec830::unk10, Objbec830::unk18, DataAbec830, DataAbec830::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAbec830
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objbec830
{
public:
    std::uint32_t Functionbec830(DataAbec830* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
