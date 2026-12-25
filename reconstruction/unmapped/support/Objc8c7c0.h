// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc8c7c0, Objc8c7c0::Functionc8c7c0, Member0_c8c7c0, Calleec26220, a_arg1, Objc8c7c0::unk00, Objc8c7c0::unk08, Objc8c7c0::unk10, Objc8c7c0::unk18, Objc8c7c0::unk20, Objc8c7c0::unk28, Objc8c7c0::unk30, Objc8c7c0::unk38, Objc8c7c0::unk40, Objc8c7c0::unk41, Objc8c7c0::unk42, Objc8c7c0::unk44, Objc8c7c0::unk48, Objc8c7c0::unk50, Objc8c7c0::unk58, Objc8c7c0::unk60, Objc8c7c0::unk68, Objc8c7c0::unk70, Objc8c7c0::unk78, Objc8c7c0::unk80, Objc8c7c0::unk88, Objc8c7c0::unk90, Objc8c7c0::unk98, DataAc8c7c0, DataAc8c7c0::unk00, DataAc8c7c0::unk08, DataAc8c7c0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc8c7c0;

struct Member0_c8c7c0
{
};

struct DataAc8c7c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

void Calleec26220(Member0_c8c7c0*, void*, DataAc8c7c0*);  // callee at 0xc26220, declared only

// A partial view of the class that owns the function.
class Objc8c7c0
{
public:
    void Functionc8c7c0(DataAc8c7c0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member0_c8c7c0 unk40;  // 40
    std::uint8_t unk41;  // 41
    std::uint16_t unk42;  // 42
    std::uint32_t unk44;  // 44
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint8_t unk98;  // 98
};
