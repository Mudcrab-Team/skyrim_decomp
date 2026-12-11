// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae6a80, Functionae6a80, Groupae6a80, Leafae6a80, Invoke, Slot00, unk08, unk68, leaf: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Leafae6a80
{
public:
    void* Invoke(std::int32_t a_arg);  // declared only; the function's one callee
};
// Slot00 stands in for the unknown polymorphic base so the group has a virtual table.
class Groupae6a80
{
public:
    virtual void Slot00();
    std::uint64_t unk08[0xb];  // 08
    Leafae6a80 leaf;  // 60
    std::uint64_t unk68[0x2];  // 68
};
class Objae6a80
{
public:
    static void* Functionae6a80();
};
