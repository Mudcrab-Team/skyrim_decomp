// Source exposure: binary-analysis (the pinned image listing: member offset and jump target only).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11932a0, Owner11932a0, Owner11932a0::unk00, Owner11932a0::unk08, Obj11a5080, Obj11a5080::Function11a5080: GUESS(low) STANDIN; only the forwarded member and the jump target are known
#pragma once

#include <cstdint>

// The object reached through the owner; only the called function (0x11a5080) is known.
class Obj11a5080
{
public:
    void Function11a5080();  // 0x11a5080, declared only
};

// Partial view of the owner: only the member at 0x08 is known.
struct Owner11932a0
{
    std::uint64_t unk00;  // 00
    Obj11a5080* unk08;  // 08
};

void Function11932a0(Owner11932a0* a_owner);  // compared: 0x11932a0
