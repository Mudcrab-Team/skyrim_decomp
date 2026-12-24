// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling declarations, momusdigital/f4_decomp@ac7151ed; sibling symbol map; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_8_o2.cpp:468); offsets, callees and types from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_1_f4_mbstarrayheap-nipoint3a-nipoint3copy.cpp:37 resembles NiPointer::operator= (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_8_o2.cpp:468
// CombatThreatMap, CombatThreatMap::threats, CombatThreat: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); CombatThreat is a partial view
// CombatThreatMap::GetThreat: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTHashMap, capacity, sentinel, entries, GetValue, NiPointer, NiRefObject, DeleteThis: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the lookup of the table is written out
// GenerateCRC_ce2570: SYMBOLS(tesv-2013-map) STANDIN; the map's name with the address added
// CombatThreatTable, Acquire, BSTHashMapEntry, key, value, next, unk00, unk10, unk20, unk30, a_threatID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

void GenerateCRC_ce2570(std::uint32_t& a_crc, std::uint32_t a_data);  // compared callee: 0xce2570

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        const long newCount = _InterlockedDecrement(&refCount);
        if (newCount == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

// A counted reference; assignment takes the new reference before it drops the old one.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (ptr != a_rhs.ptr) {
            T* const old = ptr;
            ptr = Acquire(a_rhs.ptr);
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return ptr; }

private:
    // Takes a reference on the object, if there is one, and hands it back.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;  // 00
};

template <class Key, class Value>
struct BSTHashMapEntry
{
    Key              key;    // 00
    Value            value;  // 08
    BSTHashMapEntry* next;   // 10
};

// A chained table whose chains end at the sentinel; an entry without a link is free.
template <class Key, class Value>
class BSTHashMap
{
public:
    using Entry = BSTHashMapEntry<Key, Value>;

    // Copies the value stored for the key, if there is one.
    bool GetValue(const Key& a_key, Value& a_value) const
    {
        std::uint32_t hash;
        GenerateCRC_ce2570(hash, a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t capacity;    // 0C
    std::uint8_t  unk10[0x8];  // 10
    const Entry*  sentinel;    // 18
    std::uint8_t  unk20[0x8];  // 20
    Entry*        entries;     // 28
};

class CombatThreat : public NiRefObject
{
};

using CombatThreatTable = BSTHashMap<std::uint32_t, NiPointer<CombatThreat>>;

class CombatThreatMap
{
public:
    CombatThreat* GetThreat(std::uint32_t a_threatID) const;  // compared: 0x864770

    CombatThreatTable threats;      // 00
    std::uint8_t      unk30[0x10];  // 30
};
static_assert(offsetof(CombatThreatTable, capacity) == 0x0C, "BSTHashMap::capacity offset");
static_assert(offsetof(CombatThreatTable, sentinel) == 0x18, "BSTHashMap::sentinel offset");
static_assert(offsetof(CombatThreatTable, entries) == 0x28, "BSTHashMap::entries offset");
static_assert(sizeof(CombatThreatMap) == 0x40, "CombatThreatMap size");
