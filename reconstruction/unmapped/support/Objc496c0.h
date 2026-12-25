// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc496c0, Functionc496c0, Groupc496c0, Leafc496c0, Invoke, Slot00, unk08, unk18, leaf: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Leafc496c0
{
public:
    void* Invoke(std::int32_t a_arg);  // declared only; the function's one callee
};
// Slot00 stands in for the unknown polymorphic base so the group has a virtual table.
class Groupc496c0
{
public:
    virtual void Slot00();
    std::uint64_t unk08[0x1];  // 08
    Leafc496c0 leaf;  // 10
    std::uint64_t unk18[0x2];  // 18
};
class Objc496c0
{
public:
    static void* Functionc496c0();
};
