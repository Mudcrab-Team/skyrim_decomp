// Source exposure: mixed (through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryEntry: from bshavok/hkMemoryTracker_ac21a0.h, labelled there
// TypeRecordabe3c0, TypeRecordabe3c0::kind, TypeTableabe3c0, TypeTableabe3c0::Functionabe3c0, TypeRegistryac2240, TypeRegistryac2240::FindEntry, Functionac2240, Functionac1010: GUESS(low)
// TypeRegistryac2240::Slot01 to TypeRegistryac2240::Slot04, Contextac1a70, Contextac1a70::types, Ownerac1a70, Ownerac1a70::Functionac1a70, Ownerac1a70::context, unk00, a_key, a_entry, a_table, types, record, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkMemoryTracker_ac21a0.h"

// What a type table holds for one key.
struct TypeRecordabe3c0
{
    std::uint32_t kind;  // 00
};

// Finds records by key.
class TypeTableabe3c0
{
public:
    TypeRecordabe3c0* Functionabe3c0(const void* a_key);  // compared callee: 0xabe3c0
};

// The process-wide registry 0xac2240 returns.
class TypeRegistryac2240
{
public:
    virtual ~TypeRegistryac2240();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual const hkMemoryEntry* FindEntry(const void* a_key);  // 05
};

TypeRegistryac2240* Functionac2240();  // callee at 0xac2240
TypeRecordabe3c0* Functionac1010(const hkMemoryEntry* a_entry, TypeTableabe3c0* a_table);  // callee at 0xac1010

struct Contextac1a70
{
    std::uint8_t     unk00[0x30];  // 00
    TypeTableabe3c0* types;        // 30
};

class Ownerac1a70
{
public:
    TypeRecordabe3c0* Functionac1a70(const void* a_key);  // compared: 0xac1a70

    std::uint8_t   unk00[0xE0];  // 00
    Contextac1a70* context;      // E0
};
static_assert(offsetof(Contextac1a70, types) == 0x30, "Contextac1a70::types offset");
static_assert(offsetof(Ownerac1a70, context) == 0xE0, "Ownerac1a70::context offset");
