// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1241400, Obj1241400::Obj1241400, a_arg1, Obj1241400::unk08, DataA1241400, DataA1241400::unk00, DataA1241400::unk08, DataA1241400::unk10, DataA1241400::unk18, DataA1241400::unk20, DataA1241400::unk28, DataA1241400::unk30, DataA1241400::unk38, DataA1241400::unk40, DataA1241400::unk48, DataA1241400::unk50, DataA1241400::unk58, DataA1241400::unk60, DataA1241400::unk68, DataA1241400::unk70, DataA1241400::unk78, DataA1241400::unk80, DataA1241400::unk88, Obj1241400::~Obj1241400: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1241400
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
    std::uint32_t unk88;  // 88
};

// A partial view of the class that owns the constructor.
class Obj1241400
{
public:
    Obj1241400(DataA1241400* a_arg1);
    virtual ~Obj1241400();

    std::uint32_t unk08;  // 08
};
