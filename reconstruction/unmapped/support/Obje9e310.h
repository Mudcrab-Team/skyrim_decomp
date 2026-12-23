// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje9e310, Interfacee9e310, Slot01, Slot02, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// An interface whose virtual table is at 0x1a3fbf0.
class Interfacee9e310
{
public:
    virtual ~Interfacee9e310() {}  // 00
    virtual void Slot01();     // 01
    virtual void Slot02();     // 02
};

class Obje9e310
{
public:
    ~Obje9e310();

    std::uint64_t unk00;  // 00
    Interfacee9e310 unk08;    // 08
};
