// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5ebf30, Function5ebf30, unk00, unk08, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj5ebf30
{
public:
    bool Function5ebf30();

    void* unk00;          // 00
    std::uint64_t unk08;  // 08
    Obj5ebf30* unk10;         // 10
};
