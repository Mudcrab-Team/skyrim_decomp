// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdf27a0, Partdf27a0, Functiondf27a0, Functiondf4290, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Partdf27a0
{
public:
    void Functiondf4290();  // external: 0xdf4290
};

class Objdf27a0
{
public:
    void Functiondf27a0();

    std::uint64_t unk00;  // 00
    Partdf27a0* unk08;  // 08
};
