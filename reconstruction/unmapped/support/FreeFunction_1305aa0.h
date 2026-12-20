// Source exposure: binary-analysis (the pinned image listing: member offset and jump target only).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1305aa0, Owner1305aa0, Owner1305aa0::unk00, Owner1305aa0::unk08, Obj13041c0, Obj13041c0::Function13041c0: GUESS(low) STANDIN; only the member offset and the jump target are known
#pragma once

#include <cstdint>

// The member object at 0x08; only the called function (0x13041c0) is known.
class Obj13041c0
{
public:
    void Function13041c0();  // 0x13041c0, declared only
};

// Partial view of the owner: only the member at 0x08 is known.
struct Owner1305aa0
{
    std::uint64_t unk00;  // 00
    Obj13041c0 unk08;  // 08
};

void Function1305aa0(Owner1305aa0* a_owner);  // compared: 0x1305aa0
