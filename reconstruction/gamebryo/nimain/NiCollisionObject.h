// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// NiCollisionObject, NiCollisionObject::~NiCollisionObject, NiCollisionObject::GetRTTI, NiCollisionObject::LoadBinary, NiCollisionObject::LinkObject, NiCollisionObject::RegisterStreamables, NiCollisionObject::SaveBinary, NiCollisionObject::IsEqual, NiCollisionObject::Unk_25, NiCollisionObject::Unk_26, NiCollisionObject::Unk_27, NiCollisionObject::Unk_28, NiCollisionObject::Unk_29: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCollisionObject::Function156af80: GUESS(low)
// NiPointer, NiAVObject, collisionObject, sceneObject: GUESS(low); stand-ins for the accessed layout.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter_decls.h:16 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports NiPointer::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter_decls.h (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "declarations/NiObject.h"

class NiAVObject;
class NiCollisionObject;

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_rhs)
    {
        if (ptr != a_rhs) {
            T* old = ptr;
            if (a_rhs) {
                a_rhs->AddRef();
            }
            ptr = a_rhs;
            if (old) {
                old->Release();
            }
        }
        return *this;
    }
    operator T*() const { return ptr; }
    T* operator->() const { return ptr; }

    T* ptr;
};

class NiCollisionObject : public NiObject
{
public:
    virtual ~NiCollisionObject() = 0;  // 00
    virtual const NiRTTI* GetRTTI() const ;  // 02
    virtual void LoadBinary(NiStream& a_stream) ;  // 18
    virtual void LinkObject(NiStream& a_stream) ;  // 19
    virtual bool RegisterStreamables(NiStream& a_stream) ;  // 1A
    virtual void SaveBinary(NiStream& a_stream) ;  // 1B
    virtual bool IsEqual(NiObject* a_object) ;  // 1C
    virtual void Unk_25(NiAVObject* a_sceneObject);  // 25
    virtual void Unk_26(void) = 0;  // 26
    virtual void Unk_27(void) = 0;  // 27
    virtual void Unk_28(void);  // 28
    virtual void Unk_29(void);  // 29
    void Function156af80(NiAVObject* a_sceneObject);  // compared: 0x156af80

    void AddRef()
    {
        // atomic refcount increment
        // volatile: the interlocked intrinsics take a volatile long pointer
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(this) + 8));
    }
    void Release()
    {
        // atomic refcount decrement test
        // volatile: the interlocked intrinsics take a volatile long pointer
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(this) + 8), -1) == 1) {
            DeleteThis();
        }
    }

    NiAVObject* sceneObject;  // 10
};
static_assert(sizeof(NiCollisionObject) == 0x18, "NiCollisionObject size");

class NiAVObject
{
public:
    std::uint8_t pad00[0x40];
    NiPointer<NiCollisionObject> collisionObject;  // 40
};
