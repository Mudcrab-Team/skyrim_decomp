// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StateSetKeyd79f40, StateSetd79f40, BoundKeyd79f40, HashBits, unk00, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, file, states, a_key: GUESS(low) STANDIN; a key made of one address and a set of nine more
#pragma once

#include <cstdint>

// The nine addresses that belong to a key.
struct StateSetd79f40
{
    std::uint64_t unk00[2];  // 00
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    std::uint64_t unk48;     // 48
    std::uint64_t unk50;     // 50
};

struct BoundKeyd79f40
{
    std::uint64_t         unk00[2];  // 00
    std::uint64_t         file;      // 10
    const StateSetd79f40* states;    // 18
};

class StateSetKeyd79f40
{
public:
    // Mixes the addresses of a key into one hash value.
    std::uint64_t HashBits(const BoundKeyd79f40& a_key) const;  // compared: 0xd79f40
};
