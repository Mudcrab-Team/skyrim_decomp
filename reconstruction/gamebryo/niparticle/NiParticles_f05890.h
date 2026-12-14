// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// NiParticles, BSGeometry: EXE_RTTI
// NiParticles::dtor_deleting, rendererData, particleData: CRASHLOGGER_PDB(59818@2026.10.24)
// GeometryRenderer331d7c0, g_geometryRenderer331d7c0, FreeGeometry, Slot00..Slot17, unk08, geometryTail140, unk160: GUESS(low)
// CountedDataF05890, DeleteThis, DecRefCount, refCount08, NiPointerF05890: GUESS(low) STANDIN; counted base of the particle data and its smart pointer
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The renderer-side owner of geometry buffers; FreeGeometry sits at slot 0x12.
class GeometryRenderer331d7c0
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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void FreeGeometry(void* geometryData);
};
extern GeometryRenderer331d7c0* g_geometryRenderer331d7c0;

// A reference-counted object; releasing the last reference calls DeleteThis.
class CountedDataF05890
{
public:
    virtual ~CountedDataF05890();     // 00
    virtual void DeleteThis();        // 01

    void DecRefCount()
    {
        // the reference count is decremented atomically
        if (_InterlockedExchangeAdd(reinterpret_cast<long*>(&refCount08), -1) == 1) {
            DeleteThis();
        }
    }

    std::uint32_t refCount08;  // 08
    std::uint32_t unk0C;       // 0C
};

// A smart pointer holding a counted object; destruction releases it.
template <class T>
class NiPointerF05890
{
public:
    ~NiPointerF05890()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;
};

class BSGeometry
{
public:
    virtual ~BSGeometry();

    std::uint8_t unk08[0x130];
    // 138
    void* rendererData;
    std::uint8_t geometryTail140[0x18];
};
static_assert(0x158 == sizeof(BSGeometry), "geometry base size");

class NiParticles : public BSGeometry
{
public:
    ~NiParticles() override;

    // 158
    NiPointerF05890<CountedDataF05890> particleData;
    std::uint64_t unk160;  // 160
};
static_assert(0x168 == sizeof(NiParticles), "particles size");
