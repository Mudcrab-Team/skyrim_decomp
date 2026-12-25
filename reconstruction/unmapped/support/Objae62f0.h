// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae62f0, Functionae62f0, Groupae62f0, Leafae62f0, Invoke, Slot00, unk08, leaf: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Leafae62f0
{
public:
    void* Invoke(std::int32_t a_arg);  // declared only; the function's one callee
};
// Slot00 stands in for the unknown polymorphic base so the group has a virtual table.
class Groupae62f0
{
public:
    virtual void Slot00();
    std::uint64_t unk08[0x1];  // 08
    Leafae62f0 leaf;  // 10
};
class Objae62f0
{
public:
    static void* Functionae62f0();
};
