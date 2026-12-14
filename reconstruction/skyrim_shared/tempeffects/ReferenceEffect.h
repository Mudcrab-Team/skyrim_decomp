// Source exposure: mixed (pinned image listing and community names).
// Code origin: existing leaf plus original reconstruction of Function5d88c0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceEffect, GetAttached, ReferenceEffectController, controller: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Function5d88c0, unknown08: GUESS(low)
// ReferenceEffect::CheckAge, finished, lifetime, age: CRASHLOGGER_PDB(59818@2026.10.24)
// GetTargetActor, target, aimAtTarget, TESObjectREFR, BSHandleRefObject, NiPointer: GUESS(low) STANDIN
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp and momusdigital/f3_decomp@f5bac1b src/bsshader/imagespaceshadermenuunpack.cpp (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#pragma once
#include <cstdint>
#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();
    long refCount;

    void DecRefCount()
    {
        // atomic refcount decrement
        const std::uint32_t remaining = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&refCount, -1)) - 1;
        if ((remaining & 0x3ff) == 0) {
            DeleteThis();
        }
    }
};

class TESObjectREFR
{
public:
    std::uint8_t pad00[0x1a];
    std::uint8_t formType;
    std::uint8_t pad1b[5];
    BSHandleRefObject handle;
};

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->handle.DecRefCount();
        }
    }
    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    T* ptr;
};

void Function17ebe0(const void* a_handle, NiPointer<TESObjectREFR>* a_out);

class ReferenceEffectController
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
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual bool Slot16();
};

class ReferenceEffect
{
public:
    virtual std::uint8_t GetAttached() const;
    bool Function5d88c0();

    bool CheckAge() const;
    TESObjectREFR* GetTargetActor();  // compared: 0x5db670

    std::uint8_t unknown08[8];
    float lifetime;
    std::uint8_t unknown14[12];
    float age;
    std::uint8_t unknown24[12];
    ReferenceEffectController* controller;
    std::uint32_t target;  // 38
    std::uint32_t aimAtTarget;  // 3c
    bool finished;
};