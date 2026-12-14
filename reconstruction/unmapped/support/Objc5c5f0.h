// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5c5f0, Objc5c5f0::Functionc5c5f0, value, a_arg1, a_arg2, PtrAc5c5f0, PtrAc5c5f0::unk00, PtrAc5c5f0::unk08, PtrAc5c5f0::unk10, PtrAc5c5f0::unk18, PtrAc5c5f0::unk20, DataAc5c5f0, DataAc5c5f0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5c5f0;
struct DataAc5c5f0;

struct PtrAc5c5f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};

struct DataAc5c5f0
{
    PtrAc5c5f0* unk00;  // 00
};

// A partial view of the class that owns the function.
class Objc5c5f0
{
public:
    PtrAc5c5f0* Functionc5c5f0(DataAc5c5f0* a_arg1, std::uint32_t a_arg2) const;
};
