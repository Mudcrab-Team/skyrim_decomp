// Code origin: original reconstruction from binary analysis by Taylor Turner, assisted by claude-sonnet-5-5; class and member names come from CommonLibSSE-NG (MIT), and no external implementation body or layout is copied.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (a local listing of the contributor's own copy of the pinned image; CommonLibSSE-NG declarations, sibling decompilation code labelled below).
// BSMasterParticleSystem, BSMasterParticleSystem::IsEqual, BSMasterParticleSystem::emitterObjs, NiObject, NiAVObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declarations
// Functionffb870, unknown08, unknown140: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

class NiObject;

class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00

    long refCount;  // 08
};

template <class T>
struct NiPointer
{
    NiPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // intrinsic: atomic refcount increment
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    T* ptr;
};

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t, std::uint32_t) const = 0;
        virtual bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // bound: 0xce0a20

    std::uint32_t iSize;
};

class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();
    void* QBuffer() const { return pBuffer; }
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void* pBuffer;
    std::uint32_t iAllocSize;
};

template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}
    virtual ~BSTArrayAllocatorFunctor() {}
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const { return pAllocator->Allocate(a_count, a_itemSize); }
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const
    {
        return pAllocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }
    virtual void Deallocate() const { pAllocator->Deallocate(); }

    A* pAllocator;
};

template <class T, class A = BSTArrayHeapAllocator>
class BSTArray : public A, public BSTArrayBase
{
public:
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(A::QBuffer())[a_index]; }
    std::uint32_t QAllocSize() const { return A::QAllocSize(); }
    std::uint32_t AddUninitialized()
    {
        return BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<A>(this), QAllocSize(), sizeof(T));
    }
    template <class U>
    std::uint32_t Add(U a_arg)
    {
        std::uint32_t index = AddUninitialized();
        if (index != 0xffffffff) {
            T* item = static_cast<T*>(A::QBuffer()) + index;
            new (item) T(a_arg);
        }
        return index;
    }

    template <class U>
    std::uint32_t Find(U a_arg) const
    {
        std::uint32_t found = 0xFFFFFFFF;
        const std::uint32_t size = this->iSize;
        std::uint32_t i = 0;
        while (i < size && found == 0xFFFFFFFF) {
            if (static_cast<const T*>(A::QBuffer())[i].ptr == a_arg) {
                found = i;
            }
            ++i;
        }
        return found;
    }

    template <class U>
    void AddUnique(U a_arg)
    {
        if (Find(a_arg) == 0xFFFFFFFF) {
            Add(a_arg);
        }
    }
};

class BSMasterParticleSystem {
public:
    virtual ~BSMasterParticleSystem();

    // The virtual slot order is not compared here; only the body below is.
    virtual bool IsEqual(NiObject* a_object);  // compared: 0xffb470

    void Functionffb870(NiAVObject* a_emitterObj);

    std::uint8_t unknown08[0x120];                // 008
    BSTArray<NiPointer<NiAVObject>> emitterObjs;  // 128
    std::uint8_t unknown140[0x28];                // 140
};
static_assert(offsetof(BSMasterParticleSystem, emitterObjs) == 0x128, "emitterObjs offset");
static_assert(sizeof(BSMasterParticleSystem) == 0x168, "BSMasterParticleSystem size");
