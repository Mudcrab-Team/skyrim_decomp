// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcd6940, Objcd6940::Functioncd6940, value, a_arg1, a_arg2, Objcd6940::unk00, Objcd6940::unk08, Objcd6940::unk10, Objcd6940::unk14, Objcd6940::unk18, Objcd6940::unk1C, Objcd6940::unk20, Objcd6940::unk24, Objcd6940::unk28, DataAcd6940, DataAcd6940::unk00, DataAcd6940::unk04, DataAcd6940::unk08, DataBcd6940, DataBcd6940::unk00, DataBcd6940::unk04, DataBcd6940::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAcd6940
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

struct DataBcd6940
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Objcd6940
{
public:
    std::uint32_t Functioncd6940(DataAcd6940* a_arg1, DataBcd6940* a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
};
