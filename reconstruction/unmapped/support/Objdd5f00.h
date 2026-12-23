// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdd5f00, Partdd5f00, Holderdd5f00, Functiondd5f00, Functioncfd440, a_text, unk00, unk08, unk10, unk18: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Partdd5f00
{
public:
    void Functioncfd440(const char* a_text);  // external: 0xcfd440
};

struct Holderdd5f00
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Partdd5f00 unk18;         // 18
};

class Objdd5f00
{
public:
    void Functiondd5f00(const char* a_text);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Holderdd5f00* unk18;  // 18
};
