// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfbb30, Functionbfbb30, Groupbfbb30, Leafbfbb30, Invoke, Slot00, unk08, unk18, leaf: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Leafbfbb30
{
public:
    void* Invoke(std::int32_t a_arg);  // declared only; the function's one callee
};
// Slot00 stands in for the unknown polymorphic base so the group has a virtual table.
class Groupbfbb30
{
public:
    virtual void Slot00();
    std::uint64_t unk08[0x1];  // 08
    Leafbfbb30 leaf;  // 10
    std::uint64_t unk18[0x6];  // 18
};
class Objbfbb30
{
public:
    static void* Functionbfbb30();
};
