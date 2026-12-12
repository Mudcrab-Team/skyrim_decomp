// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb9dd80, Objb9dd80::Functionb9dd80, Objb9dd80::unk00, Objb9dd80::unk08, Objb9dd80::unk10, Objb9dd80::unk18, Objb9dd80::unk20, Objb9dd80::unk28, Objb9dd80::unk30, Objb9dd80::unk38, Objb9dd80::unk40, Objb9dd80::unk48, Objb9dd80::unk50, Objb9dd80::unk58, Objb9dd80::unk60, Objb9dd80::unk68, Objb9dd80::unk70, Objb9dd80::unk78, Objb9dd80::unk80, PtrAb9dd80, PtrAb9dd80::unk00, PtrAb9dd80::unk08, PtrAb9dd80::unk10, PtrAb9dd80::unk18, PtrAb9dd80::unk20, PtrAb9dd80::unk28, PtrAb9dd80::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb9dd80;

struct PtrAb9dd80
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};

// A partial view of the class that owns the function.
class Objb9dd80
{
public:
    std::uint64_t Functionb9dd80() const;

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
    PtrAb9dd80* unk80;  // 80
};
