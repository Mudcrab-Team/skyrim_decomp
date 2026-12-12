// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerb75080, Ownerb75080::Functionb75080, unk00, unk08, unk10, unk18, receiver, a_arg: GUESS(low) STANDIN; the owner class is not identified, only the receiver member at 0x20 that this function reaches
#pragma once

#include <cstdint>

#include "Receiverb70080.h"

// A partial view of Ownerb75080: only the receiver member at 0x20 is reached here.
class Ownerb75080
{
public:
    // Passes a_arg to the receiver together with the value 0x9C.
    void Functionb75080(void* a_arg);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Receiverb70080 receiver;  // 20
};
