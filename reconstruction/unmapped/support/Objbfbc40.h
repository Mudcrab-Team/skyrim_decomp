// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfbc40, Functionbfbc40, Groupbfbc40, Leafbfbc40, Invoke, Slot00, unk08, unk18, leaf: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Leafbfbc40
{
public:
    void* Invoke(std::int32_t a_arg);  // declared only; the function's one callee
};
// Slot00 stands in for the unknown polymorphic base so the group has a virtual table.
class Groupbfbc40
{
public:
    virtual void Slot00();
    std::uint64_t unk08[0x1];  // 08
    Leafbfbc40 leaf;  // 10
    std::uint64_t unk18[0xc];  // 18
};
class Objbfbc40
{
public:
    static void* Functionbfbc40();
};
