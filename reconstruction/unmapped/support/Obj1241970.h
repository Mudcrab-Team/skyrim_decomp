// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1241970, Obj1241970::Obj1241970, a_arg1, a_arg2, a_arg3, Obj1241970::unk08, Obj1241970::unk10, Obj1241970::unk18, Obj1241970::unk1C, DataA1241970, DataA1241970::unk00, DataA1241970::unk08, DataA1241970::unk10, DataA1241970::unk18, DataA1241970::unk20, DataA1241970::unk28, DataA1241970::unk30, DataA1241970::unk38, DataA1241970::unk40, DataA1241970::unk48, DataA1241970::unk50, DataA1241970::unk58, DataA1241970::unk60, DataA1241970::unk68, DataA1241970::unk70, DataA1241970::unk78, DataA1241970::unk80, DataA1241970::unk88, DataA1241970::unk90, DataA1241970::unk98, DataA1241970::unkA0, DataA1241970::unkA8, DataA1241970::unkB0, DataA1241970::unkB8, DataA1241970::unkC0, DataA1241970::unkC4, Obj1241970::~Obj1241970: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1241970
{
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
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint32_t unkC0;  // C0
    std::uint32_t unkC4;  // C4
};

// A partial view of the class that owns the constructor.
class Obj1241970
{
public:
    Obj1241970(DataA1241970* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
    virtual ~Obj1241970();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
