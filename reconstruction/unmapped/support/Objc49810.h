// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc49810, Functionc49810, Groupc49810, Leafc49810, Invoke, Slot00, unk08, leaf: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Leafc49810
{
public:
    void* Invoke(std::int32_t a_arg);  // declared only; the function's one callee
};
// Slot00 stands in for the unknown polymorphic base so the group has a virtual table.
class Groupc49810
{
public:
    virtual void Slot00();
    std::uint64_t unk08[0x5];  // 08
    Leafc49810 leaf;  // 30
};
class Objc49810
{
public:
    static void* Functionc49810();
};
