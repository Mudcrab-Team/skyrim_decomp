// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11274e0, Obj11274e0::Function11274e0, a_arg1, Obj11274e0::unk00, Obj11274e0::unk08, Obj11274e0::unk10, Obj11274e0::unk18, Obj11274e0::unk20, Obj11274e0::unk24, DataA11274e0, DataA11274e0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11274e0
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj11274e0
{
public:
    DataA11274e0* Function11274e0(DataA11274e0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint8_t unk24;  // 24
};
