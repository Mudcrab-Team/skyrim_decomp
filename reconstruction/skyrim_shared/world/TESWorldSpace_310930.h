// Source exposure: mixed (symbol files of sibling builds; sibling decompilation; community declarations; the pinned image listing).
// Code origin: original partial views; the array and map calls follow the sibling body named in the .cpp file
// Adapted bodies: BSTArray::RemoveFast from momusdigital/f4_decomp@ac7151ed, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_5_f4_mbstarray.cpp:376
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:372 resembles BSAutoLock::BSAutoLock (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_0_o2.cpp:1011 resembles BSAutoLock::~BSAutoLock (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:357 resembles TESObjectCELL::GetFlag13 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_4_o2.cpp:902 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:48 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ace260.cpp:158 resembles BSTArray::QItems (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140317520.cpp:55 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400a0000_4_f4.cpp:159 resembles BSTArray::DestructItems (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:562 resembles BSTArray::RemoveFast (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1412f8d10.cpp:257 resembles BSTScatterTableBase::RemoveImpl (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:946 resembles BSTHashMapBase::GetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:952 resembles BSTHashMapBase::Remove (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESWorldSpace::AssignPersistentRefsToCell, BSTArray::RemoveFast, BSTArray::DestructItems, BSTArrayBase::MoveItems, BSTArrayBase::QSize: SYMBOLS(tesv-2013-map)
// BSTHashMapBase::GetAt, BSTHashMapBase::Remove, BSTScatterTableBase::GetAtImpl, BSTScatterTableBase::RemoveImpl, AlwaysMatchFunctor: SYMBOLS(tesv-2013-map)
// TESObjectCELL::GetDataXandY, TESObjectCELL::AddReference, TESObjectCELL::IsPointInCellExterior, TESObjectCELL::GetFlag13, BSAutoLock, lock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::GetParentCell, GetLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESWorldSpace::fixedPersistentRefMap, mobilePersistentRefs, TESForm::formFlags, TESObjectREFR::data, parentCell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, IncRefCount, DecRefCount, DeleteThis, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, TESObjectCELL, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTHashMapBase, BSTScatterTableBase: STANDIN SYMBOLS(tesv-2013-map)
// ReferenceArray, ReferenceMapTraits, g_persistentRefLock31df4d8, kFlag13, QItems, IsEmpty, Unk01 to Unk43: GUESS(low)
// buffer, refCount, unk000, unk08, unk0C, unk14, unk30, always, hash, entries, entry, item, tail, moved: GUESS(low)
// kRefCountMask, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "bscore/BSTScatterTable.h"
#include "bscore/ZeroOverheadHeap.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESObjectCELL;

// Holds a lock for the length of a scope.
template <class Lock>
class BSAutoLock
{
public:
    explicit BSAutoLock(Lock& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~BSAutoLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    Lock* lock;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Unk01(); virtual void Unk02(); virtual void Unk03(); virtual void Unk04(); virtual void Unk05();
    virtual void Unk06(); virtual void Unk07(); virtual void Unk08(); virtual void Unk09(); virtual void Unk0A();
    virtual void Unk0B(); virtual void Unk0C(); virtual void Unk0D(); virtual void Unk0E(); virtual void Unk0F();
    virtual void Unk10(); virtual void Unk11(); virtual void Unk12(); virtual void Unk13(); virtual void Unk14();
    virtual void Unk15(); virtual void Unk16(); virtual void Unk17(); virtual void Unk18(); virtual void Unk19();
    virtual void Unk1A(); virtual void Unk1B(); virtual void Unk1C(); virtual void Unk1D(); virtual void Unk1E();
    virtual void Unk1F(); virtual void Unk20(); virtual void Unk21(); virtual void Unk22(); virtual void Unk23();
    virtual void Unk24(); virtual void Unk25(); virtual void Unk26(); virtual void Unk27(); virtual void Unk28();
    virtual void Unk29(); virtual void Unk2A(); virtual void Unk2B(); virtual void Unk2C(); virtual void Unk2D();
    virtual void Unk2E(); virtual void Unk2F(); virtual void Unk30(); virtual void Unk31(); virtual void Unk32();
    virtual void Unk33(); virtual void Unk34(); virtual void Unk35(); virtual void Unk36(); virtual void Unk37();
    virtual void Unk38(); virtual void Unk39(); virtual void Unk3A();

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t unk14[3];   // 14
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A count of holders that shares its word with the state of a handle.
class BSHandleRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    // atomic: other threads hold references too
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // The last holder deletes the object.
    void DecRefCount()
    {
        // atomic: other threads hold references too
        if ((static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// The merged views of this class give the function in slot 43 no result; here its result is tested.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk3B(); virtual void Unk3C(); virtual void Unk3D(); virtual void Unk3E();
    virtual void Unk3F(); virtual void Unk40(); virtual void Unk41(); virtual void Unk42();
    virtual bool Unk43();

    const NiPoint3& GetLocation() const { return data.location; }
    TESObjectCELL*  GetParentCell() const { return parentCell; }

    std::uint8_t   unk30[0x10];  // 30
    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint32_t kFlag13 = 13;

    void GetDataXandY(std::int32_t& a_x, std::int32_t& a_y) const;  // callee at 0x2bc660
    void AddReference(TESObjectREFR* a_ref, bool a_skipAttach);     // callee at 0x2d6f80
    bool IsPointInCellExterior(const NiPoint3& a_point);            // callee at 0x2c4b80

    bool GetFlag13() const { return (formFlags >> kFlag13) & 1; }
};

// Counts the references to an object.
template <class T>
class NiPointer
{
public:
    // The count goes up before the pointer is stored.
    NiPointer(const NiPointer& a_other)
    {
        T* object = a_other._ptr;
        if (object) {
            object->IncRefCount();
        }
        _ptr = object;
    }
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    operator T*() const { return _ptr; }
    T* operator->() const { return _ptr; }

private:
    T* _ptr;  // 00
};

// The number of elements of an array, and the work that does not depend on their type.
class BSTArrayBase
{
public:
    std::uint32_t QSize() const { return size; }
    bool          IsEmpty() const { return size == 0; }

    // Moves elements inside the buffer.
    void MoveItems(void* a_buffer, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

// A block of the game's heap.
class BSTArrayHeapAllocator
{
public:
    void* QBuffer() const { return buffer; }

    void*         buffer;    // 00
    std::uint32_t capacity;  // 08
};

// The merged array header has no RemoveFast and no declared destructor.
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    ~BSTArray();  // callee at 0x2d0fb0

    T*       QItems() { return static_cast<T*>(this->QBuffer()); }
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(this->QBuffer())[a_index]; }

    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* item = QItems() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->~T();
            ++item;
        }
    }

    // Takes elements out, and fills the gap with the last ones.
    // __forceinline: as in the sibling body named above; the image expands it at both uses in 0x310930
    __forceinline void RemoveFast(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t tail = this->QSize() - a_index - a_count;
        const std::uint32_t moved = tail < a_count ? tail : a_count;
        DestructItems(a_index, a_count);
        this->MoveItems(this->QBuffer(), a_index, this->QSize() - moved, moved, sizeof(T));
        this->size -= a_count;
    }
};
using ReferenceArray = BSTArray<NiPointer<TESObjectREFR>>;
static_assert(sizeof(ReferenceArray) == 0x18, "BSTArray size");

// The types of a table from a cell key to the references of that cell.
struct ReferenceMapTraits
{
    typedef std::uint32_t                         KeyType;
    typedef ReferenceArray*                       ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType>          HashPolicy;
    typedef ScatterTableHeapStorage<EntryType>    StorageType;
};

// Accepts any entry.
struct AlwaysMatchFunctor
{
    template <class V>
    bool operator()(const V&) const
    {
        return true;
    }
};

// The hash table of a map, with the look-up and the removal by key that the shared template does not have.
template <class Traits>
class BSTScatterTableBase : public BSTScatterTable<Traits>
{
public:
    typedef typename Traits::KeyType   KeyType;
    typedef typename Traits::ValueType ValueType;
    typedef typename Traits::EntryType EntryType;

    // Takes the entry of a key out; tells whether it was there.
    bool RemoveImpl(const KeyType& a_key)
    {
        AlwaysMatchFunctor always;
        return this->ConditionalRemoveAt(BSTScatterTable<Traits>::HashOf(a_key), a_key, always);
    }

    // Gives the value of a key; false when the key is not there.
    bool GetAtImpl(const KeyType& a_key, ValueType& a_value) const
    {
        const std::uint32_t hash = BSTScatterTable<Traits>::HashOf(a_key);
        const EntryType*    entries = this->kStorage.pTable;
        if (entries) {
            const EntryType* entry = &entries[hash & (this->uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (KeysEqual(entry->GetKey(), a_key)) {
                        a_value = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != this->pSentinel);
            }
        }
        return false;
    }
};

// A map over the hash table. Its first eight bytes are not used here.
template <class Traits>
class BSTHashMapBase
{
public:
    typedef typename Traits::KeyType   KeyType;
    typedef typename Traits::ValueType ValueType;

    // Gives the value of a key; false when the key is not there.
    bool GetAt(const KeyType& a_key, ValueType& a_value) const { return table.GetAtImpl(a_key, a_value); }

    // Takes the entry of a key out of the map; tells whether it was there.
    // noinline: the target has this body at its own address, 0x3154f0, and calls it there from two functions.
    __declspec(noinline) bool Remove(const KeyType& a_key) { return table.RemoveImpl(a_key); }

    std::uint64_t               unk00;  // 00
    BSTScatterTableBase<Traits> table;  // 08
};

// Held while the persistent references of a worldspace change.
extern BSSpinLock g_persistentRefLock31df4d8;

class TESWorldSpace
{
public:
    void AssignPersistentRefsToCell(TESObjectCELL* a_cell);  // compared: 0x310930

    std::uint8_t                       unk000[0xA8];
    BSTHashMapBase<ReferenceMapTraits> fixedPersistentRefMap;  // 0A8
    ReferenceArray                     mobilePersistentRefs;   // 0D8
};
static_assert(offsetof(TESWorldSpace, fixedPersistentRefMap) == 0xA8, "TESWorldSpace::fixedPersistentRefMap offset");
static_assert(offsetof(TESWorldSpace, mobilePersistentRefs) == 0xD8, "TESWorldSpace::mobilePersistentRefs offset");
