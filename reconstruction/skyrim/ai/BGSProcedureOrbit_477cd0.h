// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureOrbit: GUESS(low)
// Function477cd0: GUESS(low); name from the queue row, shape read from the listing
// VirtObj477cd0, Holder477cd0, Arg477cd0: GUESS(low) STANDIN; minimal views for the accessed fields
// Helper45c070, Helper496600: GUESS(low); unresolved callees, names carry their RVAs
#pragma once

#include <cstdint>

class VirtObj477cd0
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual bool Slot18();
};

struct Holder477cd0
{
    std::uint8_t unk00[8];
    VirtObj477cd0* virt;  // 08
};

struct Arg477cd0
{
    std::uint8_t unk00[8];
    Holder477cd0* holder;  // 08
};

class BGSProcedureOrbit;

void Helper45c070(BGSProcedureOrbit* a_this, Arg477cd0* a_arg, int a_zero, VirtObj477cd0** a_virtSlot);
bool Helper496600(Arg477cd0* a_arg);

class BGSProcedureOrbit
{
public:
    bool Function477cd0(Arg477cd0* a_arg);
};
