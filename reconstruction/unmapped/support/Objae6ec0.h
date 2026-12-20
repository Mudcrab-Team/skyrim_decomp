// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae6ec0, Functionae6ec0, Groupae6ec0, Leafae6ec0, Invoke, Slot00, unk08, leaf: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Leafae6ec0
{
public:
    void* Invoke(std::int32_t a_arg);  // declared only; the function's one callee
};
// Slot00 stands in for the unknown polymorphic base so the group has a virtual table.
class Groupae6ec0
{
public:
    virtual void Slot00();
    std::uint64_t unk08[0x1];  // 08
    Leafae6ec0 leaf;  // 10
};
class Objae6ec0
{
public:
    static void* Functionae6ec0();
};
