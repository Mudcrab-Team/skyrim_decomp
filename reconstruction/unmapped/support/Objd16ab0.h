// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xd12200 (reconstruction/unmapped/support/Objd12200.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Objd16ab0, Actord16ab0, Processd16ab0, Poold16ab0, Initd12200, Functiond16ab0, Allocate, Unk00-Unk09, process, pool: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Poold16ab0
{
public:
    virtual void  Unk00();
    virtual void  Unk01();
    virtual void  Unk02();
    virtual void  Unk03();
    virtual void  Unk04();
    virtual void  Unk05();
    virtual void  Unk06();
    virtual void  Unk07();
    virtual void  Unk08();
    virtual void  Unk09();
    virtual void* Allocate(std::uint32_t a_size, std::uint32_t a_flags);
};

struct Processd16ab0
{
    std::uint8_t unk000[0x520];  // 000
    Poold16ab0*  pool;           // 520
};

struct Actord16ab0
{
    std::uint8_t   unk00[0xF0];  // 00
    Processd16ab0* process;      // F0
};

void Initd12200(void* a_block, Actord16ab0* a_actor);

class Objd16ab0
{
public:
    void Functiond16ab0(Actord16ab0* a_actor);
};
