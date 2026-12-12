// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja2e9a0, Obja2e9a0::Functiona2e9a0, g_unka2e9a0_0, value, PtrAa2e9a0, PtrAa2e9a0::unk00, PtrAa2e9a0::unk08, PtrAa2e9a0::unk10, PtrAa2e9a0::unk11: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAa2e9a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
    std::uint8_t unk11;  // 11
};

extern PtrAa2e9a0* g_unka2e9a0_0;

// A partial view of the class that owns the function.
class Obja2e9a0
{
public:
    PtrAa2e9a0* Functiona2e9a0() const;
};
