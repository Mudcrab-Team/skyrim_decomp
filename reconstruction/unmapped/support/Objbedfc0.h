// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbedfc0, Objbedfc0::Functionbedfc0, Member0_bedfc0, Calleebef2e0, a_arg1, a_arg2, Objbedfc0::unk00, Objbedfc0::unk08, Objbedfc0::unk10, Objbedfc0::unk18, Objbedfc0::unk20, Objbedfc0::unk28, Objbedfc0::unk30, Objbedfc0::unk38, Objbedfc0::unk40, Objbedfc0::unk48, Objbedfc0::unk50, Objbedfc0::unk51, Objbedfc0::unk52, Objbedfc0::unk54, Objbedfc0::unk58, Objbedfc0::unk60, Objbedfc0::unk68, Objbedfc0::unk70, Objbedfc0::unk78, Objbedfc0::unk80, Objbedfc0::unk84: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_bedfc0
{
};

void Calleebef2e0(std::uint32_t, std::uint64_t, Member0_bedfc0*, std::uint64_t);  // callee at 0xbef2e0, declared only

// A partial view of the class that owns the function.
class Objbedfc0
{
public:
    void Functionbedfc0(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    Member0_bedfc0 unk50;  // 50
    std::uint8_t unk51;  // 51
    std::uint16_t unk52;  // 52
    std::uint32_t unk54;  // 54
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint32_t unk80;  // 80
    std::uint32_t unk84;  // 84
};
