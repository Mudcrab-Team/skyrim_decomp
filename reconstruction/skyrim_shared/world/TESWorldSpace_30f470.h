// Source exposure: mixed (symbol files of sibling builds; sibling decompilation; community declarations; the pinned image listing).
// Code origin: original partial views; the bodies named below are adapted
// Adapted bodies: BSSimpleList::RemoveAll, BSSimpleList::~BSSimpleList from momusdigital/fnv_decomp@2b07cb3e, CC0-1.0; with the callback that the merged bscore/BSSimpleList.h gives it. NiTPointerMap::GetFirstPos and NiTPointerMap::GetNext from NiTMapBase in the merged bssystem/NiStream_ee3980.h, which cites its Fallout: New Vegas and Fallout 3 sources; here GetNext reads the key again for the hash
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Resemblance: the origin check reports BSSimpleList::~BSSimpleList as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTList.h:188 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:91 resembles BSSimpleList::~BSSimpleList (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5557 resembles BSSimpleList::~BSSimpleList (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_e_o2.cpp:138 resembles NiTPointerMap::GetFirstPos (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESWorldSpace::ClearMultiBoundRefs, BSSimpleList, BSSimpleList::RemoveAll, NiTPointerMap: SYMBOLS(tesv-2013-map)
// TESWorldSpace::overlappedMultiboundMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTMapItem, value_type, next, first, second, hash_function, GetFirstPos, GetNext, _capacity, _data: as in bssystem/NiStream_ee3980.h, labelled there
// BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceList, MultiBoundRefMap, kPersistentDataContext, unk000, a_delete, a_data, a_pos, a_val, after: GUESS(low)
// a_key, item, i: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../../bscore/AutoMemContext.h"

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

// A singly linked list. Every node is a list itself, and the first item sits in the list object.
// The merged bscore/BSSimpleList.h is not used: it releases nodes through an operator delete of its own, and then a
// list that was emptied before it is deleted keeps a second, empty walk that the target does not have.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList() { RemoveAll(); }

    // Drops every node after the first and empties the first item. The callback, when given, takes the nodes over.
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*) = nullptr, void* a_data = nullptr)
    {
        while (next) {
            BSSimpleList* after = next->next;
            next->next = nullptr;
            if (a_delete) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = after;
        }
        item = nullptr;
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};
using ReferenceList = BSSimpleList<TESObjectREFR*>;
static_assert(sizeof(ReferenceList) == 0x10, "BSSimpleList size");

template <class Key, class T>
struct NiTMapItem
{
    NiTMapItem* next;    // 00
    Key         first;   // 08
    T           second;  // 10
};

// A hash map with chained buckets. Partial view: what a walk over all entries needs.
template <class Key, class T>
class NiTPointerMap
{
public:
    using value_type = NiTMapItem<Key, T>;

    virtual ~NiTPointerMap();                              // 00
    virtual std::uint32_t hash_function(Key a_key) const;  // 01

    // The first entry, or null in an empty map.
    value_type* GetFirstPos() const
    {
        for (std::uint32_t i = 0; i < _capacity; ++i) {
            if (_data[i]) {
                return _data[i];
            }
        }
        return nullptr;
    }

    // Reads the entry at a_pos and moves a_pos to the following one; null after the last.
    void GetNext(value_type*& a_pos, Key& a_key, T& a_val) const
    {
        value_type* item = a_pos;
        a_key = item->first;
        a_val = item->second;
        if (item->next) {
            a_pos = item->next;
            return;
        }
        for (std::uint32_t i = hash_function(item->first) + 1; i < _capacity; ++i) {
            if (_data[i]) {
                a_pos = _data[i];
                return;
            }
        }
        a_pos = nullptr;
    }

    void RemoveAll();  // callee at 0x315600

    std::uint32_t _capacity;  // 08
    value_type**  _data;      // 10
};
using MultiBoundRefMap = NiTPointerMap<std::uint32_t, ReferenceList*>;

class TESWorldSpace
{
public:
    void ClearMultiBoundRefs();  // compared: 0x30f470

    std::uint8_t      unk000[0xF0];
    MultiBoundRefMap* overlappedMultiboundMap;  // 0F0
};
static_assert(offsetof(TESWorldSpace, overlappedMultiboundMap) == 0xF0, "TESWorldSpace::overlappedMultiboundMap offset");

// The memory context of the persistent data of a worldspace.
constexpr std::uint32_t kPersistentDataContext = 0x6B;
