// Source exposure: mixed (symbol files of sibling builds; sibling decompilation; community declarations; the pinned image listing).
// Code origin: original partial views; the methods follow the sibling bodies named in the .cpp files
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:43159 resembles TESForm::IsTemporary (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_e_o2.cpp:788 resembles TESForm::IsTemporary (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:946 resembles BSTHashMapBase::GetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:949 resembles BSTHashMapBase::SetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESWorldSpace::AddToPersistentRefData, IsFixedRef, GetKeyForWorldCoord, BSTHashMapBase::GetAt, SetAt: SYMBOLS(tesv-2013-map)
// BSTArray::Add, BSTScatterTableBase::GetAtImpl, TESForm::IsTemporary, TESObjectREFR::GetLocation: SYMBOLS(tesv-2013-map)
// TESWorldSpace::fixedPersistentRefMap, mobilePersistentRefs, TESForm::formFlags, TESObjectREFR::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, NiPointer, BSTArray, BSTHashMapBase, BSTScatterTableBase: STANDIN SYMBOLS(tesv-2013-map)
// ReferenceArray, ReferenceMapTraits, g_persistentRefLock31df4d8, kPersistentDataContext, kTemporaryBit: GUESS(low)
// unk00, unk0C, unk14, unk20, a_key, a_value, a_item, a_ref, a_point, hash, entries, entry, previous: GUESS(low)
// _ptr, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, _size, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTScatterTable.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    static constexpr std::uint32_t kTemporaryBit = 14;

    bool IsTemporary() const { return (formFlags >> kTemporaryBit) & 1; }

    std::uint8_t  unk00[0x10];
    std::uint32_t formFlags;  // 10
    std::uint8_t  unk14[0xC];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    const NiPoint3& GetLocation() const { return data.location; }

    std::uint8_t unk20[0x20];
    OBJ_REFR     data;  // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// Counts the references to an object.
template <class T>
class NiPointer
{
public:
    operator T*() const { return _ptr; }

    T* _ptr;  // 00
};

// An array on the heap.
template <class T>
class BSTArray
{
public:
    BSTArray();  // callee at 0x314200

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    template <class U>
    std::uint32_t Add(U a_item);  // callee at 0x2db7c0

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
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

// Another unit holds the code that grows the table.
// noinline: own body at 0x314d70; 0x30feb0 calls it
extern template void BSTScatterTable<ReferenceMapTraits>::Rehash();  // callee at 0x314d70

// The hash table of a map, with the look-up that the shared template does not have.
template <class Traits>
class BSTScatterTableBase : public BSTScatterTable<Traits>
{
public:
    typedef typename Traits::KeyType   KeyType;
    typedef typename Traits::ValueType ValueType;
    typedef typename Traits::EntryType EntryType;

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

    // Stores a value under a key; a value that is there already is replaced.
    bool SetAt(const KeyType& a_key, const ValueType& a_value)
    {
        NoOpPreviousValueFunctor previous;
        return table.SetAtImpl(a_key, a_value, previous);
    }

    std::uint64_t               unk00;  // 00
    BSTScatterTableBase<Traits> table;  // 08
};

// Held while the persistent references of a worldspace change.
extern BSSpinLock g_persistentRefLock31df4d8;

class TESWorldSpace
{
public:
    // noexcept: the lock is held at both calls and the later Add has the exception-table entry; the recorded
    // bodies (TESObjectREFR_30fe40.cpp, TESWorldSpace_30e860.cpp) call nothing and cannot throw.
    static bool          IsFixedRef(TESObjectREFR* a_ref) noexcept;              // callee at 0x30fe40
    static std::uint32_t GetKeyForWorldCoord(const NiPoint3& a_point) noexcept;  // callee at 0x30e860

    void AddToPersistentRefData(TESObjectREFR* a_ref);  // compared: 0x30feb0

    std::uint8_t                       unk000[0xA8];
    BSTHashMapBase<ReferenceMapTraits> fixedPersistentRefMap;  // 0A8
    ReferenceArray                     mobilePersistentRefs;   // 0D8
};
static_assert(offsetof(TESWorldSpace, fixedPersistentRefMap) == 0xA8, "TESWorldSpace::fixedPersistentRefMap offset");
static_assert(offsetof(TESWorldSpace, mobilePersistentRefs) == 0xD8, "TESWorldSpace::mobilePersistentRefs offset");

// The memory context of the persistent data of a worldspace.
constexpr std::uint32_t kPersistentDataContext = 0x6B;
