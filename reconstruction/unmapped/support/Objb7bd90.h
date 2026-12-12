// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb7bd90, Objb7bd90::Functionb7bd90, value, a_arg1, a_arg2, PtrAb7bd90, PtrAb7bd90::unk00, PtrAb7bd90::unk08, PtrAb7bd90::unk10, PtrAb7bd90::unk18, PtrAb7bd90::unk20, PtrAb7bd90::unk22, DataAb7bd90, DataAb7bd90::unk00, DataAb7bd90::unk08, DataAb7bd90::unk10, DataAb7bd90::unk18, DataAb7bd90::unk20, DataAb7bd90::unk28, DataAb7bd90::unk30, DataAb7bd90::unk38, DataAb7bd90::unk40, DataAb7bd90::unk48, DataAb7bd90::unk50, DataAb7bd90::unk58, DataAb7bd90::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb7bd90;
struct DataAb7bd90;

struct PtrAb7bd90
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint16_t unk20;  // 20
    std::uint8_t unk22;  // 22
};

struct DataAb7bd90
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
    PtrAb7bd90* unk60;  // 60
};

// A partial view of the class that owns the function.
class Objb7bd90
{
public:
    PtrAb7bd90* Functionb7bd90(DataAb7bd90* a_arg1, std::uint8_t a_arg2) const;
};
