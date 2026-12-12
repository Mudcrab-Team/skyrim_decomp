// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc76ee0, Objc76ee0::Functionc76ee0, value, a_arg1, Objc76ee0::unk00, Objc76ee0::unk08, Objc76ee0::unk10, Objc76ee0::unk14, Objc76ee0::unk18, Objc76ee0::unk1C, DataAc76ee0, DataAc76ee0::unk00, DataAc76ee0::unk08, DataAc76ee0::unk10, DataAc76ee0::unk18, DataAc76ee0::unk20, DataAc76ee0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc76ee0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

// A partial view of the class that owns the function.
class Objc76ee0
{
public:
    std::int64_t Functionc76ee0(DataAc76ee0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::int32_t unk10;  // 10
    std::int32_t unk14;  // 14
    std::int32_t unk18;  // 18
    std::int32_t unk1C;  // 1C
};
