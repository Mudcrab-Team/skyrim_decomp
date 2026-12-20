// Source exposure: binary-analysis (the pinned image listing: member offset and jump target only).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1193120, Owner1193120, Owner1193120::unk00, Owner1193120::unk08, Obj11a4ff0, Obj11a4ff0::Function11a4ff0: GUESS(low) STANDIN; only the forwarded member and the jump target are known
#pragma once

#include <cstdint>

// The object reached through the owner; only the called function (0x11a4ff0) is known.
class Obj11a4ff0
{
public:
    void Function11a4ff0();  // 0x11a4ff0, declared only
};

// Partial view of the owner: only the member at 0x08 is known.
struct Owner1193120
{
    std::uint64_t unk00;  // 00
    Obj11a4ff0* unk08;  // 08
};

void Function1193120(Owner1193120* a_owner);  // compared: 0x1193120
