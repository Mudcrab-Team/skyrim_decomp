// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcbfcb0, Objcbfcb0::Functioncbfcb0, Member0_cbfcb0, Calleeaa6960, Objcbfcb0::unk00, Objcbfcb0::unk08, Objcbfcb0::unk10, Objcbfcb0::unk18, Objcbfcb0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_cbfcb0
{
};

std::uint32_t Calleeaa6960(Member0_cbfcb0*, void*, std::uint32_t);  // callee at 0xaa6960, declared only

// A partial view of the class that owns the function.
class Objcbfcb0
{
public:
    std::uint32_t Functioncbfcb0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_cbfcb0 unk20;  // 20
};
