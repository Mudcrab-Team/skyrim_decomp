// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xd12200 (reconstruction/unmapped/support/Objd12200.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Objda8540, Actorda8540, Processda8540, Poolda8540, Initda8540, Functionda8540, Allocate, Unk00-Unk09, process, pool: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Poolda8540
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

struct Processda8540
{
    std::uint8_t unk000[0x520];  // 000
    Poolda8540*  pool;           // 520
};

struct Actorda8540
{
    std::uint8_t   unk00[0xF0];  // 00
    Processda8540* process;      // F0
};

void Initda8540(void* a_block, Actorda8540* a_actor);

class Objda8540
{
public:
    void Functionda8540(Actorda8540* a_actor);
};
