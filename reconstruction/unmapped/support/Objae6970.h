// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae6970, Functionae6970, Groupae6970, Leafae6970, Invoke, Slot00, unk08, leaf: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Leafae6970
{
public:
    void* Invoke(std::int32_t a_arg);  // declared only; the function's one callee
};
// Slot00 stands in for the unknown polymorphic base so the group has a virtual table.
class Groupae6970
{
public:
    virtual void Slot00();
    std::uint64_t unk08[0x1];  // 08
    Leafae6970 leaf;  // 10
};
class Objae6970
{
public:
    static void* Functionae6970();
};
