// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; written from the pinned image listing and the community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialGlowmap, BSLightingShaderMaterialGlowmap::~BSLightingShaderMaterialGlowmap, glowTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, NiPointer::_ptr, NiPointer::~NiPointer, NiPointer::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, BSLightingShaderMaterialBase, BSLightingShaderMaterialBase::~BSLightingShaderMaterialBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLightingShaderMaterialBase::unk08: GUESS(low); the layout and the counted-pointer release follow BSLightingShaderMaterialGlowmap_1528f00.h and BSPSysScaleModifier_1003b50.h in this repository
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Only the part of the counted reference this unit needs: the release path and the nulling
// assignment the destructor performs on the texture holder.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_object)
    {
        T* old = _ptr;
        if (old != a_object) {
            if (a_object) {
                // atomic reference count increment, as in the community retain path
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_object->_refCount));  // volatile: the interlocked intrinsics take a volatile long pointer
            }
            _ptr = a_object;
            if (old) {
                // atomic reference count decrement, as in the community release path
                const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->_refCount));  // volatile: the interlocked intrinsics take a volatile long pointer
                if (count == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    ~NiPointer()
    {
        if (T* const obj = _ptr) {
            // atomic reference count decrement, as in the community release path
            const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->_refCount));  // volatile: the interlocked intrinsics take a volatile long pointer
            if (count == 0) {
                obj->DeleteThis();
            }
        }
    }

private:
    T* _ptr;  // 00
};

class NiSourceTexture : public NiRefObject
{
};

class BSLightingShaderMaterialBase
{
public:
    virtual ~BSLightingShaderMaterialBase();  // out of line

    std::uint8_t unk08[0x98];  // 08
};
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase size");

class BSLightingShaderMaterialGlowmap : public BSLightingShaderMaterialBase
{
public:
    ~BSLightingShaderMaterialGlowmap() override;  // compared: 0x15258b0

    NiPointer<NiSourceTexture> glowTexture;  // A0
};
static_assert(offsetof(BSLightingShaderMaterialGlowmap, glowTexture) == 0xA0, "glowTexture offset");
static_assert(sizeof(BSLightingShaderMaterialGlowmap) == 0xA8, "BSLightingShaderMaterialGlowmap size");
