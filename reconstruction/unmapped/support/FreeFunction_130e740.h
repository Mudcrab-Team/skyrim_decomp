// Source exposure: binary-analysis (the pinned image listing: member offset and jump target only).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function130e740, Owner130e740, Owner130e740::unk00, Owner130e740::unk08, Obj130d230, Obj130d230::Function130d230: GUESS(low) STANDIN; only the member offset and the jump target are known
#pragma once

#include <cstdint>

// The member object at 0x08; only the called function (0x130d230) is known.
class Obj130d230
{
public:
    void Function130d230();  // 0x130d230, declared only
};

// Partial view of the owner: only the member at 0x08 is known.
struct Owner130e740
{
    std::uint64_t unk00;  // 00
    Obj130d230 unk08;  // 08
};

void Function130e740(Owner130e740* a_owner);  // compared: 0x130e740
