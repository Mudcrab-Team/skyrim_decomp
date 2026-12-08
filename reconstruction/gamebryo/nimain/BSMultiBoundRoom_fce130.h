// Source exposure: mixed (pinned image, public declarations, sibling symbol names and the CrashLogger PDB output).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original partial layouts for the primary and joined room bounds; names and layouts from powerof3/CommonLibSSE, CharmedBaryon/CommonLibSSE-NG, the 2013 linker map and the CrashLogger PDB output as labelled, the rest guessed.
// Declarations informed by powerof3/CommonLibSSE, GPL-3.0.
// Adapted bodies: NiPointer::~NiPointer, NiPointer::operator= and NiTPointerListBase::RemoveAll follow the FNV and Fallout 3 siblings (CC0-1.0), cited below; BSTArray::~BSTArray follows powerof3/CommonLibSSE@654e55f include/RE/B/BSTArray.h (GPL-3.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bgsencounterzone_layout_support.h:283
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/gamebryo2.2/corelibs/nimain/nitpointerlistbase.inl:29
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bssystem/archive.cpp:2513
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/particleshaderproperty.cpp:104
// Sibling source: momusdigital/f3_decomp@f5bac1b src/gamebryo2.2/corelibs/nimain/nitpointerlistbase.inl:28
// NiPointer::~NiPointer, NiPointer::operator=, NiTPointerListBase::RemoveAll bodies: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// BSTArray::~BSTArray, Clear bodies: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSMultiBoundRoom, BSMultiBound, BSMultiBoundShape, NiBound, joinedMultiBoundList, multiBound, CheckBound1, CheckBound2: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// portalList, occluderList, lights: CRASHLOGGER_PDB(59818@2026.10.24)
// RoomBoundShapeVTable, CheckJoinedBounds, size, unk08, unkF8, unk0C: GUESS(low)
// BSMultiBoundNode, NiTListItem, NiTListBase, NiTPointerListBase, NiTPointerList, NiTPointerAllocator, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// next, prev, element, head, tail, allocator, _ptr, _data, _capacity, _size, Free, flags, kAlwaysDraw, cullingMode, lastAccumTime, DeleteThis, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPortal, BSOcclusionShape, BSLight, RemoveAll, DeleteItem, IncRefCount, DecRefCount: SYMBOLS(tesv-2013-map)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiBound;
class BSMultiBoundShape;
class BSPortal;
class BSOcclusionShape;
class BSLight;

enum class BSMBCullResult : std::uint32_t
{
    kCullUntested = 0,
    kCullVisible = 1,
    kCullCulled = 2,
    kCullOccluded = 3
};

struct RoomBoundShapeVTable
{
    std::uint8_t unknown00[0x138];
    BSMBCullResult (*CheckBound1)(BSMultiBoundShape*, const struct BSMultiBound&);
    BSMBCullResult (*CheckBound2)(BSMultiBoundShape*, const NiBound&);
};

class BSMultiBoundShape
{
public:
    const RoomBoundShapeVTable* vtable;
};

struct BSMultiBound
{
    virtual ~BSMultiBound();
    virtual void DeleteThis();

    // The reference count is shared across threads, so it changes atomically.
    void IncRefCount() { _InterlockedIncrement(&_refCount); }
    void DecRefCount()
    {
        // Atomic release: the last owner deletes the bound.
        if (_InterlockedDecrement(&_refCount) == 0) {
            DeleteThis();
        }
    }

    long _refCount;              // 08
    std::uint8_t unk0C[0xC];     // 0C
    BSMultiBoundShape* shape;    // 18
};

template <class T>
class NiPointer
{
public:
    NiPointer(T* a_rhs = nullptr) :
        _ptr(a_rhs)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }
    NiPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            if (_ptr) {
                _ptr->DecRefCount();
            }
            _ptr = a_rhs;
        }
        return *this;
    }
    operator T*() const { return _ptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;
};

template <class T>
struct NiTListItem
{
    NiTListItem* next;
    NiTListItem* prev;
    T element;
};

template <class T>
class NiTPointerAllocator
{
public:
    NiTPointerAllocator() :
        size(0)
    {
    }

    std::uint32_t size;
};

template <class Allocator, class T>
class NiTListBase
{
public:
    NiTListItem<T>* head;
    NiTListItem<T>* tail;
    Allocator allocator;

protected:
    NiTListBase()
    {
        head = nullptr;
        tail = nullptr;
    }
    ~NiTListBase() {}
};

template <class Allocator, class T>
class NiTPointerListBase : public NiTListBase<Allocator, T>
{
public:
    ~NiTPointerListBase() { RemoveAll(); }

    void RemoveAll()
    {
        NiTListItem<T>* item = this->head;
        while (item) {
            NiTListItem<T>* doomed = item;
            item = item->next;
            DeleteItem(doomed);
        }
        this->allocator.size = 0;
        this->head = nullptr;
        this->tail = nullptr;
    }

protected:
    void DeleteItem(NiTListItem<T>* a_item)
    {
        a_item->element = nullptr;
        delete a_item;
    }
};

template <class T>
class NiTPointerList : public NiTPointerListBase<NiTPointerAllocator<std::size_t>, T>
{
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();
    void Free();

    void* _data;
    std::uint32_t _capacity;
};

class BSTArrayBase
{
public:
    BSTArrayBase();
    ~BSTArrayBase();

    std::uint32_t _size;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray() { Clear(); }

    void Clear()
    {
        if (_data) {
            Free();
            _size = 0;
        }
    }
};

class BSMultiBoundNode
{
public:
    // NiAVObject flag bit.
    static constexpr std::uint32_t kAlwaysDraw = 1u << 11;

    BSMultiBoundNode();
    virtual ~BSMultiBoundNode();

    std::uint8_t unk08[0xEC];    // 008
    std::uint32_t flags;         // 0F4
    std::uint8_t unkF8[0x30];    // 0F8
    BSMultiBound* multiBound;    // 128
    std::uint32_t cullingMode;   // 130
    float lastAccumTime;         // 134
};

class BSMultiBoundRoom : public BSMultiBoundNode
{
public:
    BSMultiBoundRoom();
    ~BSMultiBoundRoom() override;

    BSMBCullResult CheckBound1(const BSMultiBound& target) const;
    BSMBCullResult CheckBound2(const NiBound& target) const;

private:
    template <typename Bound>
    BSMBCullResult CheckJoinedBounds(
        const Bound& target, BSMBCullResult (*RoomBoundShapeVTable::*check)(BSMultiBoundShape*, const Bound&)) const;

    NiTPointerList<BSPortal*> portalList;                          // 138
    NiTPointerList<BSOcclusionShape*> occluderList;                // 150
    NiTPointerList<NiPointer<BSMultiBound>> joinedMultiBoundList;  // 168
    BSTArray<BSLight*> lights;                                     // 180
};
static_assert(sizeof(BSMultiBoundNode) == 0x138, "multi-bound node size");
static_assert(sizeof(BSMultiBoundRoom) == 0x198, "multi-bound room size");
