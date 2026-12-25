// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb52ef0, Functionb52ef0, Groupb52ef0, Leafb52ef0, Invoke, Slot00, unk08, unk58, leaf: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Leafb52ef0
{
public:
    void* Invoke(std::int32_t a_arg);  // declared only; the function's one callee
};
// Slot00 stands in for the unknown polymorphic base so the group has a virtual table.
class Groupb52ef0
{
public:
    virtual void Slot00();
    std::uint64_t unk08[0x9];  // 08
    Leafb52ef0 leaf;  // 50
    std::uint64_t unk58[0x2];  // 58
};
class Objb52ef0
{
public:
    static void* Functionb52ef0();
};
