// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab8a00, Objab8a00::Functionab8a00, g_unkab8a00_0, Member0_ab8a00, Calleeab96a0, Objab8a00::unk00, Objab8a00::unk08, Objab8a00::unk10, Objab8a00::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ab8a00
{
};

extern Member0_ab8a00 g_unkab8a00_0;

void Calleeab96a0(void*, std::uint32_t, std::uint32_t, Member0_ab8a00*);  // callee at 0xab96a0, declared only

// A partial view of the class that owns the function.
class Objab8a00
{
public:
    void Functionab8a00();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    std::int32_t unk18;  // 18
};
