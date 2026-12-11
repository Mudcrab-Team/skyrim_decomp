// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc49690, Functionc49690, Groupc49690, Leafc49690, Invoke, Slot00, unk08, unk28, leaf: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Leafc49690
{
public:
    void* Invoke(std::int32_t a_arg);  // declared only; the function's one callee
};
// Slot00 stands in for the unknown polymorphic base so the group has a virtual table.
class Groupc49690
{
public:
    virtual void Slot00();
    std::uint64_t unk08[0x3];  // 08
    Leafc49690 leaf;  // 20
    std::uint64_t unk28[0x10];  // 28
};
class Objc49690
{
public:
    static void* Functionc49690();
};
