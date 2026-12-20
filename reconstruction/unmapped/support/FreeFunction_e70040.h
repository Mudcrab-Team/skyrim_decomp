// Source exposure: binary-analysis (the pinned image listing: member offset and jump target only).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione70040, Ownere70040, Ownere70040::unk00, Ownere70040::unk08, Obje6e460, Obje6e460::Functione6e460: GUESS(low) STANDIN; only the forwarded member and the jump target are known
#pragma once

#include <cstdint>

// The object reached through the owner; only the called function (0xe6e460) is known.
class Obje6e460
{
public:
    void Functione6e460();  // 0xe6e460, declared only
};

// Partial view of the owner: only the member at 0x08 is known.
struct Ownere70040
{
    std::uint64_t unk00;  // 00
    Obje6e460* unk08;  // 08
};

void Functione70040(Ownere70040* a_owner);  // compared: 0xe70040
