// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original stand-in declarations for this unit; the array shape follows the merged IOManager unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, Projectile, ConeProjectile, NiRefObject, NiPointer, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConeProjectile: EXE_RTTI
// Projectile::~Projectile, TESObjectREFR::Predestroy: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::DeleteThis, NiRefObject::DecRefCount, BSTArray::Free, ConeProjectile::collisionShape, ConeProjectile::collisions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::refCount, BSTArrayAllocator, BSTArraySize, BSTArrayAllocator::Deallocate, NiObject7e17b0, SlotNN, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // 08
    volatile long refCount;
};

class NiObject7e17b0 : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // 00
    T* _ptr;
};

class BSTArrayAllocator
{
public:
    ~BSTArrayAllocator();
    void Deallocate();

    // 00
    void* data;
    // 08
    std::uint64_t capacity;
};

class BSTArraySize
{
public:
    ~BSTArraySize();

    // 00
    std::uint32_t size;
    // 04
    std::uint32_t unk04;
};

class BSTArray : public BSTArrayAllocator, public BSTArraySize
{
public:
    ~BSTArray()
    {
        Free();
    }

    void Free()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray) == 0x18, "BSTArray size");

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    std::uint8_t unk08[0x18];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();

    // 08
    std::uint32_t refCount;
    // 0C
    std::uint32_t unk0C;
};

class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink, public IAnimationGraphManagerHolder
{
public:
    ~TESObjectREFR() override;
    virtual void Predestroy();

    // 40
    std::uint8_t unk40[0x58];
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

class Projectile : public TESObjectREFR
{
public:
    ~Projectile() override;

    // 98
    std::uint8_t unk98[0x168];
};
static_assert(sizeof(Projectile) == 0x200, "Projectile size");

class ConeProjectile : public Projectile
{
public:
    ~ConeProjectile() override;

    // 200
    NiPointer<NiObject7e17b0> collisionShape;
    // 208
    BSTArray collisions;
};
static_assert(offsetof(ConeProjectile, collisions) == 0x208, "collisions offset");
