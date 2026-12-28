// Source exposure: mixed (CrashLogger PDB names; CommonLibSSE-NG declarations; executable RTTI; the pinned image listing; locations in the FNV, FO3, and FO4 siblings reported by tools/check_origin.py after drafting, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports hkpWorldObject::GetCollidable as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkpWorldObject.cpp:8 (MIT) and powerof3/CommonLibSSE@654e55f src/RE/H/hkpWorldObject.cpp:8 (GPL-3.0); those files were not opened while drafting and nothing was adapted from them. Bodies adapted from community sources are listed above; tools/check_origin.py reports none other above its threshold at CharmedBaryon/CommonLibSSE-NG@b93280e, powerof3/CommonLibSSE@654e55f, momusdigital/fnv_decomp@2b07cb3, momusdigital/f3_decomp@f5bac1b, momusdigital/f4_decomp@ac7151e.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_5_o2.cpp:1367 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402fad30.cpp:113 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:313 resembles BSTArray::ConstructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b7ac70.cpp:218 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d70000_1_f4.cpp:24 resembles CFilter::GetLayer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_od.cpp:1482 resembles hkpWorldObject::GetCollidable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14075fae0.cpp:144 resembles BSNavmeshObstacleData::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_c_o2.cpp:864 resembles NiAVObjectArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiAVObject, NiNode, NiObject, NiRefObject, NiRTTI, NiPointer, BSTArrayBase, BSTArrayHeapAllocator, BSTArray, bhkRigidBody, bhkCollisionObject, BGSCollisionLayer, BSNavmeshObstacleData, hkpWorldObject, hkpCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// NiAVObject::AddNavmeshObstaclesRecursive, BSNavmeshReferenceObstacleArray: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI::name, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiObject::GetRTTI, NiObject::AsNode, BSTArrayBase::IAllocatorFunctor, NiAVObject::collisionObject, bhkCollisionObject::GetRigidBody, hkpWorldObject::GetCollidable, BGSCollisionLayer::flags, NiNode::children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI::base, NiRefObject::refCount, NiPointer::ptr, BSTArrayBase::iSize, BSTArrayBase::AddUninitialized, BSTArrayHeapAllocator::pBuffer, BSTArrayHeapAllocator::iAllocSize, BSTArrayHeapAllocator::QBuffer, BSTArrayHeapAllocator::QAllocSize, BSTArrayAllocatorFunctor::pAllocator, BSTArrayAllocatorFunctor::Allocate, BSTArrayAllocatorFunctor::Reallocate, BSTArrayAllocatorFunctor::Deallocate, BSTArray::Add, BSTArray::ConstructItems, CFilter, CFilter::filter, CFilter::GetLayer, hkpCollidable::collisionFilterInfo, bhkRigidBody::GetCollidable, bhkRigidBody::GetCollisionFilter, bhkRigidBody::body, BGSCollisionLayer::GetCollisionLayerFromIndex, BGSCollisionLayer::IsNavmeshObstacle, BSNavmeshObstacleData::owner, BSNavmeshObstacleData::rigidBody, BSNavmeshObstacleData::Function4cf4a0, BSNavmeshReferenceObstacleArray::ObstacleA, NiAVObjectArray, NiAVObjectArray::GetAt, NiAVObjectArray::base, NiAVObjectArray::maxSize, NiAVObjectArray::firstFree, IsKindOf, AsBhkCollisionObject, g_bhkCollisionObjectRTTI: GUESS(low)
// unk0C, unk00, unk10, unk20, unk48, unk99, unk9A, kNoIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>
#include "bscore/MemoryManager.h"

struct NiRTTI
{
    const char*   name;  // 00
    const NiRTTI* base;  // 08
};
extern NiRTTI g_bhkCollisionObjectRTTI;

class NiNode;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    // Atomically increments the intrusive reference count.
    void IncRefCount()
    {
        // The intrusive reference count is shared across engine threads.
        _InterlockedIncrement(&refCount);
    }
    // Atomically decrements the intrusive reference count and deletes the object at zero.
    void DecRefCount()
    {
        // The intrusive reference count is shared across engine threads.
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }
    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;
    virtual NiNode*       AsNode();
};

template <class T>
class NiPointer
{
public:
    // Acquires a reference to an existing intrusive object pointer.
    NiPointer(T* a_object) : ptr(a_object)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }
    // Copies the managed pointer and increments its reference count.
    NiPointer(const NiPointer& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }
    // Releases the owned intrusive reference on destruction.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }
    NiPointer& operator=(T* a_object);
    // Returns the managed pointer for member access.
    T* operator->() const { return ptr; }
    // Returns the raw managed pointer.
    T* get() const { return ptr; }

private:
    T* ptr;  // 00
};

// Replaces the managed pointer, updating reference counts on both old and new targets.
template <class T>
NiPointer<T>& NiPointer<T>::operator=(T* a_object)
{
    T* const old = ptr;
    if (old != a_object) {
        if (a_object) {
            a_object->IncRefCount();
        }
        ptr = a_object;
        if (old) {
            old->DecRefCount();
        }
    }
    return *this;
}

class BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                                std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                                std::uint32_t a_elemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);
    std::uint32_t iSize;  // 00
};

class BSTArrayHeapAllocator
{
public:
    // Returns the backing heap buffer pointer.
    void* QBuffer() const { return pBuffer; }
    // Returns the allocated capacity in elements.
    std::uint32_t QAllocSize() const { return iAllocSize; }
    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
};

template <class A>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}
    ~BSTArrayAllocatorFunctor() override {}
    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                    std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                    std::uint32_t a_elemSize) const override;
    void Deallocate() const override;
    A* pAllocator;  // 08
};

template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    std::uint32_t Add(const T& a_item);
    // Placement-constructs a_count copies of a_item starting at a_start.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const T& a_item)
    {
        T* item = static_cast<T*>(this->QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) T(a_item);
            ++item;
        }
    }
};

// Appends one item to the array, growing storage through the allocator functor if needed.
template <class T, class A>
std::uint32_t BSTArray<T, A>::Add(const T& a_item)
{
    const std::uint32_t index = this->AddUninitialized(BSTArrayAllocatorFunctor<A>(this), this->QAllocSize(), sizeof(T));
    if (index != kNoIndex) {
        ConstructItems(index, 1, a_item);
    }
    return index;
}

struct CFilter
{
    CFilter() : filter(0) {}
    // Extracts the 7-bit collision layer index from the filter word.
    std::uint32_t GetLayer() const { return filter & 0x7F; }
    std::uint32_t filter;  // 00
};

struct hkpCollidable
{
    std::uint8_t  unk00[0x2C];
    std::uint32_t collisionFilterInfo;  // 2C
};

struct hkpWorldObject
{
    // Returns the embedded Havok collidable descriptor.
    const hkpCollidable* GetCollidable() const { return &collidable; }
    std::uint8_t  unk00[0x20];
    hkpCollidable collidable;  // 20
};

class bhkRigidBody : public NiObject
{
public:
    // Returns the underlying Havok collidable if a world object is attached.
    const hkpCollidable* GetCollidable() const { return body ? body->GetCollidable() : nullptr; }
    // Reads the collision filter word from the underlying Havok collidable.
    CFilter GetCollisionFilter() const
    {
        const hkpCollidable* collidable = GetCollidable();
        CFilter filter;
        if (body && collidable) {
            filter.filter = collidable->collisionFilterInfo;
        }
        return filter;
    }
    hkpWorldObject* body;  // 10
};

class bhkCollisionObject : public NiObject
{
public:
    bhkRigidBody* GetRigidBody();
};

class BGSCollisionLayer
{
public:
    static BGSCollisionLayer* GetCollisionLayerFromIndex(std::uint32_t a_index);
    // Tests whether this collision layer marks geometry as a navmesh obstacle.
    bool IsNavmeshObstacle() const { return ((flags >> 2) & 1) != 0; }
    std::uint8_t  unk00[0x38];
    std::uint32_t flags;  // 38
};

class BSNavmeshReferenceObstacleArray;

class BSNavmeshObstacleData : public NiRefObject
{
public:
    BSNavmeshObstacleData();
    void Function4cf4a0();
    // Allocates 16-byte aligned storage for obstacle data via MemoryManager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0x10, true); }
    static void  operator delete(void* a_ptr);
    BSNavmeshReferenceObstacleArray* owner;      // 10
    NiPointer<bhkRigidBody>          rigidBody;  // 18
    std::uint8_t                     unk20[0x79];
    bool                             unk99;      // 99
    std::uint8_t                     unk9A[0x26];
};
static_assert(sizeof(BSNavmeshObstacleData) == 0xC0, "BSNavmeshObstacleData size");

class BSNavmeshReferenceObstacleArray : public NiRefObject
{
public:
    std::uint64_t                                                     unk10;      // 10
    BSTArray<NiPointer<BSNavmeshObstacleData>, BSTArrayHeapAllocator> ObstacleA;  // 18
};

class NiAVObject : public NiObject
{
public:
    bool AddNavmeshObstaclesRecursive(const NiPointer<BSNavmeshReferenceObstacleArray>& a_obstacles, bool a_flag);
    std::uint8_t        unk10[0x30];
    NiPointer<NiObject> collisionObject;  // 40
    std::uint8_t        unk48[0xC8];
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "NiAVObject::collisionObject offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

struct NiAVObjectArray
{
    virtual ~NiAVObjectArray();
    // Returns the child pointer at a_index.
    NiAVObject*   GetAt(std::uint32_t a_index) const { return base[a_index]; }
    NiAVObject**  base;       // 08
    std::uint16_t maxSize;    // 10
    std::uint16_t firstFree;  // 12
};

class NiNode : public NiAVObject
{
public:
    NiAVObjectArray children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

// Walks the Gamebryo RTTI chain to test whether a_object derives from a_type.
inline bool IsKindOf(const NiRTTI* a_type, const NiObject* a_object)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->base) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}

// Performs a runtime RTTI cast from NiObject to bhkCollisionObject.
inline bhkCollisionObject* AsBhkCollisionObject(NiObject* a_object)
{
    return IsKindOf(&g_bhkCollisionObjectRTTI, a_object) ? static_cast<bhkCollisionObject*>(a_object) : nullptr;
}
