// Source exposure: binary-analysis (the pinned image listing: member offset and jump target only).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11930b0, Owner11930b0, Owner11930b0::unk00, Owner11930b0::unk08, Obj11a4e70, Obj11a4e70::Function11a4e70: GUESS(low) STANDIN; only the forwarded member and the jump target are known
#pragma once

#include <cstdint>

// The object reached through the owner; only the called function (0x11a4e70) is known.
class Obj11a4e70
{
public:
    void Function11a4e70();  // 0x11a4e70, declared only
};

// Partial view of the owner: only the member at 0x08 is known.
struct Owner11930b0
{
    std::uint64_t unk00;  // 00
    Obj11a4e70* unk08;  // 08
};

void Function11930b0(Owner11930b0* a_owner);  // compared: 0x11930b0
