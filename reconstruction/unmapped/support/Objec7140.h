// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objec7140, Objec7140::Functionec7140, Objec7140::unk00, Objec7140::unk08, Objec7140::unk0C, Objec7140::unk10, Objec7140::unk18, Objec7140::unk20, Objec7140::unk24, Objec7140::unk28, Objec7140::unk30, PtrAec7140, PtrAec7140::unk00, PtrAec7140::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAec7140;

struct PtrAec7140
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Objec7140
{
public:
    std::uint32_t Functionec7140() const;

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    PtrAec7140* unk30;  // 30
};
