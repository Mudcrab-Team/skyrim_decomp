// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc7f640, Objc7f640::Functionc7f640, Member0_c7f640, Calleec26220, a_arg1, Objc7f640::unk00, Objc7f640::unk08, Objc7f640::unk10, Objc7f640::unk18, Objc7f640::unk20, Objc7f640::unk28, Objc7f640::unk30, Objc7f640::unk38, Objc7f640::unk40, DataAc7f640, DataAc7f640::unk00, DataAc7f640::unk08, DataAc7f640::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc7f640;

struct Member0_c7f640
{
};

struct DataAc7f640
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

void Calleec26220(Member0_c7f640*, void*, DataAc7f640*);  // callee at 0xc26220, declared only

// A partial view of the class that owns the function.
class Objc7f640
{
public:
    void Functionc7f640(DataAc7f640* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member0_c7f640 unk40;  // 40
};
