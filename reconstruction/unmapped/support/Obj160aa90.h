// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x15e7870 (unmapped/support/Obj15e7870): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj160aa90, Item160aa90, Update, Unk00, Unk01, Unk02, begin, end: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

class Item160aa90
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Update(float a_delta);
};

class Obj160aa90
{
public:
    void Update(float a_delta);

    std::uint8_t  unk00[0x38];  // 00
    Item160aa90** begin;        // 38
    Item160aa90** end;          // 40
};
