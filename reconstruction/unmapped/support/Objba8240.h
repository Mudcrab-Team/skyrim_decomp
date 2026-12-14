// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objba8240, Objba8240::Functionba8240, Calleeba7d20, Objba8240::unk00, Objba8240::unk08, Objba8240::unk10, Objba8240::unk18, Objba8240::unk20, Objba8240::unk28, Objba8240::unk30, Objba8240::unk38, Objba8240::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objba8240;

void Calleeba7d20(Objba8240*, std::uint32_t);  // callee at 0xba7d20, declared only

// A partial view of the class that owns the function.
class Objba8240
{
public:
    void Functionba8240();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
};
