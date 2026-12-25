// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb761f0, Objb761f0::Functionb761f0, value, a_arg1, a_arg2, Objb761f0::unk00, Objb761f0::unk08, Objb761f0::unk10, Objb761f0::unk18, Objb761f0::unk20, Objb761f0::unk28, Objb761f0::unk30, Objb761f0::unk38, Objb761f0::unk3A, DataBb761f0, DataBb761f0::unk00, DataBb761f0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBb761f0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// A partial view of the class that owns the function.
class Objb761f0
{
public:
    std::uint32_t Functionb761f0(void* a_arg1, DataBb761f0* a_arg2) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint16_t unk38;  // 38
    std::uint16_t unk3A;  // 3A
};
