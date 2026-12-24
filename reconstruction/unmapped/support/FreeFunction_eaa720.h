// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed and bscore/MemoryContextImpl_d7d810.h and unmapped/support/Obj120920.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functioneaa720: GUESS(low)
// Member0_120920, Member1_120920, Calleecfc640: from unmapped/support/Obj120920.h, labelled there
// GMemoryHeap, g_globalHeap3275ae0: from bscore/MemoryContextImpl_d7d810.h, labelled there
// GMemoryHeap_eaa720: GUESS(low) STANDIN; partial view of GMemoryHeap (bscore/MemoryContextImpl_d7d810.h), which lacks a slot 0A that takes two arguments
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, a_size, a_info, Baseeaa720, Objecteaa720, Functioneaacf0, refCount, unk11, unk28, unk2C, unk10, a_source, a_value, block: GUESS(low)
#pragma once

#include "bscore/MemoryContextImpl_d7d810.h"
#include "unmapped/support/Obj120920.h"

#include <cstddef>
#include <cstdint>
#include <new>

// guess: a counted base; the count starts at one.
class Baseeaa720
{
public:
    // Sets the count to one.
    Baseeaa720() : refCount(1) {}
    // Does nothing of its own.
    virtual ~Baseeaa720() {}

    // volatile: guess: other threads change the count
    volatile std::int32_t refCount;  // 08
};

// The global heap as far as the slot used here.
class GMemoryHeap_eaa720
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    // Not reconstructed here; guess: returns a block of a_size bytes, or null.
    virtual void* Slot0A(std::size_t a_size, const void* a_info);
};

// The object the function makes.
class Objecteaa720 : public Baseeaa720
{
public:
    // Passes the member and a_source to Calleecfc640, keeps a_value and calls Functioneaacf0.
    Objecteaa720(Member1_120920* a_source, std::int32_t a_value)
    {
        Calleecfc640(&unk10, a_source);
        unk28 = a_value;
        Functioneaacf0();
    }

    // Not reconstructed here; guess: finishes setting up the object.
    void Functioneaacf0();  // callee at 0xeaacf0

    Member0_120920 unk10;       // 10
    std::uint8_t  unk11[0x17];  // 11
    std::int32_t  unk28;        // 28
    std::uint32_t unk2C[3];     // 2C
};
static_assert(sizeof(Objecteaa720) == 0x38, "Objecteaa720 size");

// Takes a block from the global heap and, when there is one, makes an Objecteaa720 in it; returns it, or null.
Objecteaa720* Functioneaa720(Member1_120920* a_source, std::int32_t a_value);
