// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb7dd30, Objb7dd30::Functionb7dd30, Member0_b7dd30, Calleeb7e1e0, Objb7dd30::unk00, Objb7dd30::unk08, Objb7dd30::unk10, Objb7dd30::unk18, Objb7dd30::unk20, Objb7dd30::unk28, Objb7dd30::unk30, Objb7dd30::unk38, Objb7dd30::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b7dd30
{
};

void Calleeb7e1e0(Member0_b7dd30*);  // callee at 0xb7e1e0, declared only

// A partial view of the class that owns the function.
class Objb7dd30
{
public:
    void Functionb7dd30();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member0_b7dd30 unk40;  // 40
};
