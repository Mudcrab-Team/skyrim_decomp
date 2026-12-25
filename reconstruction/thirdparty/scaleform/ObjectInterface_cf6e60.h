// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ObjectInterface_cf6e60, ReleaseValue, owner, type, data: GUESS(low) STANDIN
// Heap_cf6e60, Free, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, g_unk_3275ae0: GUESS(low) STANDIN
// StringNode_cf6e60, ReleaseNode_d0a7e0, refCount, StringBuffer_cf6e60, Release_cf3250, GcObject_cf6e60, ReleaseInternal_cf6c80, Object_d14790: GUESS(low) STANDIN
// Character_cf6e60, unk00: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

// The global memory heap; only the free slot is used here.
struct Heap_cf6e60
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Free(void* p);
};

extern Heap_cf6e60* g_unk_3275ae0;

struct StringNode_cf6e60
{
    void ReleaseNode_d0a7e0();

    std::uint8_t unk00[0x10];
    std::uint32_t refCount;  // 10
};

struct StringBuffer_cf6e60
{
    void Release_cf3250();

    std::uint8_t unk00[0x18];
};

struct GcObject_cf6e60
{
    void ReleaseInternal_cf6c80();

    std::uint8_t unk00[0x10];
    std::uint32_t refCount;  // 10 - low bits hold the count
};

GcObject_cf6e60* Object_d14790(void* data);

struct Character_cf6e60
{
    ~Character_cf6e60();

    static void operator delete(void* p)
    {
        g_unk_3275ae0->Free(p);
    }

    std::int32_t refCount;  // 00
};

struct ObjectInterface_cf6e60
{
    void ReleaseValue();  // compared: 0xcf6e60

    void* owner;          // 00
    std::uint32_t type;   // 08
    void* data;           // 10
};
