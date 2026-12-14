// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureAcquire: GUESS(low)
// BGSProcedureAcquire::Process: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcessActorData, BGSProcessActorVtable, BGSProcessData, BGSProcessContext, actorData, processData, vtable, fieldF8, unk18, unk09, Function45db50, Function496600: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct BGSProcessActorVtable
{
    std::uint8_t pad00[0xF8];  // 00
    void*        fieldF8;      // F8
};

struct BGSProcessActorData
{
    BGSProcessActorVtable* vtable;       // 00
};

struct BGSProcessData
{
    std::uint8_t pad00[0x18];  // 00
    void*        unk18;        // 18
};

struct BGSProcessContext
{
    BGSProcessActorData* actorData;    // 00
    BGSProcessData*      processData;  // 08
};

class BGSProcedureAcquire
{
public:
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08();
    virtual void unk09();

    void Process(BGSProcessContext& a_context);
};

void Function45db50(BGSProcedureAcquire* a_this, BGSProcessContext* a_context);
void Function496600(BGSProcessContext* a_context);
