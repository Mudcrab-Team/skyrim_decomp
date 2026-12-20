// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerb7a1b0, Ownerb7a1b0::Functionb7a1b0, unk00, unk08, unk10, unk18, receiver, a_arg: GUESS(low) STANDIN; the owner class is not identified, only the receiver member at 0x20 that this function reaches
#pragma once

#include <cstdint>

#include "Receiverb70080.h"

// A partial view of Ownerb7a1b0: only the receiver member at 0x20 is reached here.
class Ownerb7a1b0
{
public:
    // Passes a_arg to the receiver together with the value 0x70.
    void Functionb7a1b0(void* a_arg);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Receiverb70080 receiver;  // 20
};
