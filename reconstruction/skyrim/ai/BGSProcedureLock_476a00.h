// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureLock::InitActorLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureLock, InitActorLocationSource, InitActorLocationMiddle, InitActorLocationObject, InitActorLocationTarget, Slot09, Slot18, inner, object, flag, ResolveActorLocation: GUESS(low); provisional names and shapes
#pragma once

#include <cstdint>
#include <cstddef>

class InitActorLocationObject
{
public:
    virtual ~InitActorLocationObject();  // 00
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual bool Slot18();  // 12, byte offset 0x90
};

class InitActorLocationMiddle
{
public:
    void*                      unk00;   // 00
    InitActorLocationObject*   object;  // 08
};

class InitActorLocationSource
{
public:
    void*                    unk00;  // 00
    InitActorLocationMiddle* inner;  // 08
};

class InitActorLocationTarget
{
public:
    std::uint8_t unk00[0x1C];  // 00
    std::uint8_t flag;         // 1C
};

// ResolveActorLocation: GUESS(low); callee at 0x4964b0, no public name in the pack
void ResolveActorLocation(InitActorLocationTarget* a_target, InitActorLocationObject* a_object);

class BGSProcedureLock
{
public:
    virtual ~BGSProcedureLock();  // 00
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Slot09(InitActorLocationSource* a_source);  // 09, byte offset 0x48

    void InitActorLocation(InitActorLocationSource* a_source, InitActorLocationTarget* a_target);  // compared: 0x476a00
};
