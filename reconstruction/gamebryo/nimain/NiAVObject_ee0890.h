// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the pinned image listing with adapted sibling helpers below.
// Adapted bodies: NiRefObject::DecRefCount, NiPointer::~NiPointer, NiPointer::operator= (momusdigital/f3_decomp@f5bac1b5, momusdigital/fnv_decomp@2b07cb3e, CC0-1.0; Sibling source below).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiObjectNET, NiRefObject, NiPointer, NiCollisionObject, collisionObject: CRASHLOGGER_PDB(59818@2026.10.24)
// DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::DecRefCount, NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiRefObject::DecRefCount, NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (NiRefObject atomic reference decrement)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (NiRefObject atomic reference decrement)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer destructor decrementing owned object)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer destructor decrementing owned object)
// refCount, SetSceneGraphObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiAVObject;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // Atomic refcount decrement before virtual deletion.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 0x08
    std::uint32_t unrecovered0C;
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "refCount offset");
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

template <class T>
struct NiPointer
{
    T* ptr;

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* object)
    {
        if (ptr != object) {
            if (object) {
                // Atomic refcount increment for shared object ownership.
                _InterlockedIncrement(&object->refCount);
            }
            T* old = ptr;
            ptr = object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }
};

class NiCollisionObject : public NiRefObject
{
public:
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
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void SetSceneGraphObject(NiAVObject* object);  // +0x128
};

class NiObjectNET : public NiRefObject
{
public:
    virtual ~NiObjectNET();

    unsigned char unrecovered10[0x20];
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
public:
    virtual ~NiAVObject();  // compared: 0xee0890

    unsigned char unrecovered30[0x10];
    NiPointer<NiCollisionObject> collisionObject;  // 0x40
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "collisionObject offset");
