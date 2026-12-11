// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// the compared functions from the pinned image).
// Adapted bodies: NiPointer::~NiPointer matches momusdigital/fnv_decomp@2b07cb3 src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/imagespaceshadermenuunpack.cpp:36
// BSParticleShaderProperty, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, NiPointer, NiRefObject, BSParticleShaderEmitter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParticleShaderProperty::GetBaseTexture, BSParticleShaderProperty::SetupGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParticleShaderProperty::particleShaderTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares NiPointer<NiSourceTexture>, a raw pointer here, same size
// BSParticleShaderProperty::particleShaderGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares NiPointer<BSParticleShaderGeometry>, the compared code stores the BSGeometry* parameter as given
// BSGeometry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// unknown88, unknown148, unknown170: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "BSShaderProperty.h"

class BSGeometry;

class NiRefObjectBase
{
public:
    virtual ~NiRefObjectBase();  // 00
    virtual void DeleteThis();   // 01

    long refCount;  // 08

    void DecRefCount()
    {
        // intrinsic: atomic refcount decrement
        const std::uint32_t count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }
};

class BSParticleShaderEmitter : public NiRefObjectBase
{
};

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
};

struct BSTArrayHeapAllocator
{
    ~BSTArrayHeapAllocator();  // bound: 0xce0f30
    void Deallocate();         // bound: 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

struct BSTArrayBase
{
    ~BSTArrayBase();  // bound: 0xce0ca0

    std::uint32_t size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

template <class T>
struct BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ~BSTArray();
};
static_assert(sizeof(BSTArray<NiPointer<BSParticleShaderEmitter>>) == 0x18, "BSTArray size");

class BSParticleShaderProperty : public BSShaderProperty
{
public:
    virtual std::uint32_t QShader() const;
    virtual NiSourceTexture* GetBaseTexture();  // compared: 0x1533bd0
    virtual bool SetupGeometry(BSGeometry* a_geometry);  // compared: 0x1532ca0

    std::uint8_t                                 unknown88[0xB8];       // 88
    NiSourceTexture*                             particleShaderTexture;  // 140
    std::uint8_t                                 unknown148[0x08];       // 148
    BSTArray<NiPointer<BSParticleShaderEmitter>> particleEmitters;       // 150
    BSGeometry*                                  particleShaderGeometry; // 168
    std::uint8_t                                 unknown170[0x28];       // 170
};
static_assert(sizeof(BSParticleShaderProperty) == 0x198, "BSParticleShaderProperty size");
