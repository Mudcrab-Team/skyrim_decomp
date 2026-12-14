// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureUseMagic, BGSProcedureUseMagic::Function48ef20: GUESS(low)
// BGSProcessContext, BGSProcessData, BGSProcessActorObject, processData, field20, unk09, unk12, ready, Function4964b0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BGSProcessActorObject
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
    virtual void unk0A();
    virtual void unk0B();
    virtual void unk0C();
    virtual void unk0D();
    virtual void unk0E();
    virtual void unk0F();
    virtual void unk10();
    virtual void unk11();
    virtual bool unk12();  // 12 (0x90)
};

struct BGSProcessData
{
    std::uint8_t          pad00[0x20];  // 00
    BGSProcessActorObject* field20;     // 20
};

struct BGSProcessContext
{
    std::uint8_t   pad00[0x8];     // 00
    BGSProcessData* processData;   // 08
};

class BGSProcedureUseMagic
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
    virtual void unk09(BGSProcessContext& a_context);

    void Function48ef20(BGSProcessContext& a_context, void* a_arg3);
};

void Function4964b0(void* a_arg3, BGSProcessActorObject* a_object);
