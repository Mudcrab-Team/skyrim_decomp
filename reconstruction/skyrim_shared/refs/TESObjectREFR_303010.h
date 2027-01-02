// Source exposure: mixed (sibling sources; a sibling symbol map; community headers; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and the cited sibling bodies; the map follows the merged header named below; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included NiObject_150ed00.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSMapBase::SetAt, BSMapBase::GetAt and the BSScrapMap constructor, from the merged skyrim_shared/refs/TESObjectREFR_3023a0.h, which cites the sibling file below (CC0-1.0) and do_find of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTMapBase.h (MIT); BSHandleRefObject::DecRefCount, BSPointerHandleLookup::Lookup, GetSmartPointer and the BSPointerHandleSmartPointer constructor from the merged skyrim_shared/refs/BSPointerHandle_194880.h, the count written as the exchange and add of the merged unmapped/support/BSHandleRefObject_194050.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bsmap_decls.h:16 (BSMapBase, names only)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bsmap.inl:59
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dfeab0.cpp:142 resembles BSHandleRefObject::DecRefCount (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:2347 resembles BSMapBase::GetAt (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:75 resembles BSPointerHandleManagerInterface::GetSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// SetAt, GetAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// CheckEnableParentLoop: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTMapItem, NiTMapItem::next, first, second, ScrapHeap, GetThreadScrapHeap, a_size, a_alignment, a_mem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapMap, BSMapBase: EXE_RTTI STANDIN; declared again because the map of bscore/BSScrapMap_1edcb0.h has no constructor, and the merged TESObjectREFR_3023a0.h comes with a reference class that has no enable state parent
// hash_function, key_eq, assign_value, clear_value, malloc_value, free_value, _capacity, _data, a_key, a_lhs, a_rhs, a_value, a_mapped, a_capacity, Key, BSMapBase::T, BSScrapMap::T: GUESS(low); after the members of NiTMapBase in CommonLibSSE-NG, as in those merged headers
// ScrapHeap::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandle, BSPointerHandle::operator bool, BSPointerHandleManagerInterface, GetSmartPointer, a_handle, ObjectRefHandle, ExtraDataList, TESObjectREFR, TESObjectREFR::extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views. The merged BSPointerHandle_194880.h has a handle without the test and counts holders in another way
// BSHandleRefObject: EXE_RTTI STANDIN
// BSHandleRefObject::DecRefCount, kRefCountMask: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::handle, BSPointerHandleSmartPointer, ObjectRefPtr, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, BSPointerHandleLookup, Lookup, kIndexMask, kAgeMask, kInUseBit, kIndexShift, age, entry, Manager, a_out: STANDIN GUESS(low); the names of the merged skyrim_shared/refs/BSPointerHandle_194880.h
// ExtraDataList::GetEnableStateParent: SYMBOLS(tesv-2013-map); as in the merged skyrim_shared/extradata/ExtraDataList_161750.h
// IsInitialized: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetBucket, _size, _heap, index, item, size, a_index, a_heap, a_manager, a_unk, unk30, kInitializedBit: GUESS(low)
// MemoryManager, NiPointer, NiRefObject, DeleteThis, TESForm, FormID: from the included headers, labelled there
// value_type, BSPointerHandleManagerInterface::T: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiObject_150ed00.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "../forms/TESForm_2e1810.h"

class TESObjectREFR;

// The part of a reference that counts its holders. The low bits of the count word are the count, the others belong to its handle.
class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // Takes one holder away; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared across threads
        if (((_InterlockedExchangeAdd(reinterpret_cast<long*>(&_refCount), -1) - 1) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// The scratch heap of one thread.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
};

ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_unk);  // callee at 0xcdd7e0

template <class Key, class T>
struct NiTMapItem
{
    NiTMapItem* next;    // 00
    Key         first;   // 08
    T           second;  // 10 for a reference and a bool
};
static_assert(sizeof(NiTMapItem<TESObjectREFR*, bool>) == 0x18, "NiTMapItem size");

// A hash table with one linked list of items for each bucket.
template <class Key, class T>
class BSMapBase
{
public:
    using value_type = NiTMapItem<Key, T>;

    virtual ~BSMapBase();  // 00
    virtual std::uint32_t hash_function(Key a_key) const;                            // 01
    virtual bool          key_eq(Key a_lhs, Key a_rhs) const;                        // 02
    virtual void          assign_value(value_type* a_value, Key a_key, T a_mapped);  // 03
    virtual void          clear_value(value_type* a_value);                          // 04
    virtual value_type*   malloc_value() = 0;                                        // 05
    virtual void          free_value(value_type* a_value) = 0;                       // 06

    // Gives a key its value.
    void SetAt(Key a_key, T a_mapped)
    {
        const std::uint32_t index = hash_function(a_key);
        value_type*         item = GetBucket(index);
        while (item) {
            if (key_eq(a_key, item->first)) {
                clear_value(item);
                assign_value(item, a_key, a_mapped);
                return;
            }
            item = item->next;
        }
        item = malloc_value();
        assign_value(item, a_key, a_mapped);
        item->next = GetBucket(index);
        GetBucket(index) = item;
        ++_size;
    }

    // Reads the value of a key; tells whether there is one.
    bool GetAt(Key a_key, T& a_mapped) const
    {
        const std::uint32_t index = hash_function(a_key);
        const value_type*   item = GetBucket(index);
        while (item) {
            if (key_eq(a_key, item->first)) {
                a_mapped = item->second;
                return true;
            }
            item = item->next;
        }
        return false;
    }

protected:
    // Has no items; the map that owns the memory gives it its buckets.
    BSMapBase() : _size(0) {}

    // The first item of a bucket.
    value_type*& GetBucket(std::uint32_t a_index) const { return _data[a_index]; }

    std::uint32_t _capacity;  // 08
    value_type**  _data;      // 10
    std::uint32_t _size;      // 18
};

// A map that lives on the scratch heap of the thread.
template <class Key, class T>
class BSScrapMap : public BSMapBase<Key, T>
{
public:
    using value_type = typename BSMapBase<Key, T>::value_type;

    // Starts empty, with the given number of buckets.
    explicit BSScrapMap(ScrapHeap* a_heap, std::uint32_t a_capacity = 37) :
        _heap(a_heap)
    {
        const std::size_t size = sizeof(value_type*) * a_capacity;
        this->_capacity = a_capacity;
        this->_data = static_cast<value_type**>(_heap->Allocate(size, alignof(value_type*)));
        std::memset(this->_data, 0, size);
    }

    ~BSScrapMap() override;                                // 00, callee at 0x304110
    value_type* malloc_value() override;                   // 05
    void        free_value(value_type* a_value) override;  // 06

private:
    ScrapHeap* _heap;  // 20
};
static_assert(sizeof(BSScrapMap<TESObjectREFR*, bool>) == 0x28, "BSScrapMap size");

// The number that stands for a counted object.
template <class T>
class BSPointerHandle
{
public:
    // Whether the handle names something.
    explicit operator bool() const { return handle != 0; }

    std::uint32_t handle;  // 00
};

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];  // data at 0x21a4280

// Points the output at the object a handle names, or at nothing when the handle is empty or stale.
// Not compared: the body follows that of the merged header.
class BSPointerHandleLookup
{
public:
    template <class T>
    static bool Lookup(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (a_out->_refCount >> kIndexShift) != index) {
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }
};

// Finds the object a handle names.
template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // The body is that of the merged header, which is not compared with 0x17ed00.
    // noinline: own body at 0x17ed00, recorded from the merged bscore/BSPointerHandleManagerInterface_17ed00.cpp; the image calls it out of line from this function
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// The extra data of a reference.
class ExtraDataList
{
public:
    // Until the reference that owns the list is set up, the value of the handle is the form ID of the parent.
    ObjectRefHandle GetEnableStateParent() const;  // callee at 0x165560
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static constexpr std::uint32_t kInitializedBit = 3;

    // Whether the links of the reference to other forms are set up.
    bool IsInitialized() const { return ((formFlags >> kInitializedBit) & 1) != 0; }

    bool CheckEnableParentLoop();  // compared: 0x303010

    std::uint64_t unk30[8];   // 30
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
