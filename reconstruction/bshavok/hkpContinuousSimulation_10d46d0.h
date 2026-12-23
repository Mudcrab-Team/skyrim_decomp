// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through hkbAnimationBindingWithTriggers_af9940.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpContinuousSimulation: EXE_RTTI
// hkpAgentNnEntry, m_contactMgr_8, hkpContactMgr: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpToiEvent, unk00, contactMgr, unk28, a_entry, toiEvents, i, CopyWords, Bytes, a_to, a_from, RemoveAt, a_array, a_index: GUESS(low)
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E: GUESS(low); the slots by number
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbAnimationBindingWithTriggers_af9940.h"
#include "generated/crashlogger_pdb/types/hkpAgentNnEntry.h"

// A time of impact that waits to be handled.
struct hkpToiEvent
{
    std::uint8_t   unk00[0x20];  // 00
    hkpContactMgr* contactMgr;   // 20
    std::uint8_t   unk28[0x68];  // 28
};
static_assert(sizeof(hkpToiEvent) == 0x90, "the step between two events");

// The slots 01 to 0D belong to its bases, whose shared header declares only the destructor.
class hkpContinuousSimulation : public hkpSimulation
{
public:
    ~hkpContinuousSimulation() override;                   // 00
    virtual void Unk_01();                                 // 01
    virtual void Unk_02();                                 // 02
    virtual void Unk_03();                                 // 03
    virtual void Unk_04();                                 // 04
    virtual void Unk_05();                                 // 05
    virtual void Unk_06();                                 // 06
    virtual void Unk_07();                                 // 07
    virtual void Unk_08();                                 // 08
    virtual void Unk_09();                                 // 09
    virtual void Unk_0A();                                 // 0A
    virtual void Unk_0B();                                 // 0B
    virtual void Unk_0C();                                 // 0C
    virtual void Unk_0D();                                 // 0D
    virtual void Unk_0E(const hkpAgentNnEntry* a_entry);   // 0E

    EmptyArray<hkpToiEvent> toiEvents;  // 40
};
static_assert(offsetof(hkpContinuousSimulation, toiEvents) == 0x40, "toiEvents offset");
