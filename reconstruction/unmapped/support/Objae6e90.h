// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae6e90, Functionae6e90, Groupae6e90, Leafae6e90, Invoke, Slot00, unk08, leaf: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Leafae6e90
{
public:
    void* Invoke(std::int32_t a_arg);  // declared only; the function's one callee
};
// Slot00 stands in for the unknown polymorphic base so the group has a virtual table.
class Groupae6e90
{
public:
    virtual void Slot00();
    std::uint64_t unk08[0x1];  // 08
    Leafae6e90 leaf;  // 10
};
class Objae6e90
{
public:
    static void* Functionae6e90();
};
