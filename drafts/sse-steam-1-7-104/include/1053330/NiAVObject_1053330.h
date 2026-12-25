// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiAVObject, NiNode, bhkCollisionObject, bhkRigidBody, hkpRigidBody: EXE_RTTI
// bhkCollisionObject::GetRigidBody, NiAVObject::CollectAllHavokObjects: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, NiTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AsNode, GetCollisionObject, _ptr, children, _data, _capacity, _freeIdx, referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArray, hkArray::GrowByOne, hkArray::Add, hkArray::entries, hkArray::count, hkArray::capacityAndFlags, HeapAllocator, g_heapAllocator20bce08, Functionaa3780, arrayVtable, Slot01, Slot02, unk08, unk10, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;

template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }

    T* _ptr;
};

// An engine array; its used length is kept in _freeIdx.
template <class T>
class NiTArray
{
public:
    void*         arrayVtable;
    T*            _data;
    std::uint16_t _capacity;
    std::uint16_t _freeIdx;
    std::uint8_t  unk14[0x4];
};

// Stand-in for the allocator object the container growth routine receives.
struct HeapAllocator;
extern HeapAllocator g_heapAllocator20bce08;

// Grows an array's storage by at least one element of the given size.
void Functionaa3780(HeapAllocator* allocator, void* array, int elementSize);

// A growable array with an int count and a combined capacity and flag word.
template <class T>
struct hkArray
{
    // Makes room for one more element when full and returns the new last slot.
    T& GrowByOne()
    {
        if (count == (capacityAndFlags & 0x3FFFFFFF)) {
            Functionaa3780(&g_heapAllocator20bce08, this, static_cast<int>(sizeof(T)));
        }
        return entries[count++];
    }
    void Add(T value) { GrowByOne() = value; }

    T*  entries;
    int count;
    int capacityAndFlags;
};

class hkpRigidBody
{
public:
    std::uint8_t unk00[0x150];
};

class NiObject
{
public:
    virtual ~NiObject();              // 00
    virtual void    Slot01();         // 01
    virtual void    Slot02();         // 02
    virtual NiNode* AsNode();         // 03

    // 08
    std::uint8_t unk08[0x8];
};

class bhkRigidBody : public NiObject
{
public:
    // 10
    hkpRigidBody* referencedObject;
};

class bhkCollisionObject : public NiObject
{
public:
    bhkRigidBody* GetRigidBody();
};

class NiAVObject : public NiObject
{
public:
    bhkCollisionObject* GetCollisionObject();

    // Appends the Havok body of every rigid body in a scene graph to an array.
    static void CollectAllHavokObjects(NiAVObject* object, hkArray<hkpRigidBody*>& bodies);

    // 10
    std::uint8_t unk10[0x100];
};
static_assert(0x110 == sizeof(NiAVObject), "scene object part ends at 0x110");

class NiNode : public NiAVObject
{
public:
    // 110
    NiTArray<NiPointer<NiAVObject>> children;
};
static_assert(0x122 == offsetof(NiNode, children) + offsetof(NiTArray<NiPointer<NiAVObject>>, _freeIdx), "child count sits at 0x122");
