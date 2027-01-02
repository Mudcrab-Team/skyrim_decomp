// Source exposure: mixed (symbol files of sibling builds; sibling decompilation; community declarations; the pinned image listing).
// Code origin: original partial views; the map calls follow the sibling body named in the .cpp file
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace::SetLocationForCellKey, BSTMapBase::SetElement, BSTMapBase::RemoveElement: SYMBOLS(tesv-2013-map)
// TESWorldSpace, TESWorldSpace::locationMap, BGSLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTMapBase, AlwaysMatchFunctor: STANDIN SYMBOLS(tesv-2013-map)
// LocationMapTraits, kPersistentDataContext, unk00, a_key, a_value, a_location, previous: GUESS(low)
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTScatterTable.h"

#include <cstddef>
#include <cstdint>

class BGSLocation;

// The types of a table from a 32-bit number to a location.
struct LocationMapTraits
{
    typedef std::uint32_t                         KeyType;
    typedef BGSLocation*                          ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType>          HashPolicy;
    typedef ScatterTableHeapStorage<EntryType>    StorageType;
};

// Another unit holds the code that grows the table.
// noinline: own body at 0x314ff0; 0x311120 calls it
extern template void BSTScatterTable<LocationMapTraits>::Rehash();  // callee at 0x314ff0

// Accepts any entry.
struct AlwaysMatchFunctor
{
    template <class V>
    bool operator()(const V&) const
    {
        return true;
    }
};

// A map over the hash table. Its first eight bytes are not used here.
template <class Traits>
class BSTMapBase
{
public:
    typedef BSTScatterTable<Traits>     Table;
    typedef typename Traits::KeyType   KeyType;
    typedef typename Traits::ValueType ValueType;

    // Stores a value under a key; a value that is there already is replaced.
    bool SetElement(const KeyType& a_key, const ValueType& a_value)
    {
        NoOpPreviousValueFunctor previous;
        return table.SetAtImpl(a_key, a_value, previous);
    }

    // Takes the entry of a key out of the map; tells whether it was there.
    bool RemoveElement(const KeyType& a_key)
    {
        return table.ConditionalRemoveAt(Table::HashOf(a_key), a_key, AlwaysMatchFunctor());
    }

    std::uint64_t unk00;  // 00
    Table         table;  // 08
};

class TESWorldSpace
{
public:
    void SetLocationForCellKey(std::uint32_t a_key, BGSLocation* a_location);  // compared: 0x311120

    std::uint8_t                  unk000[0x100];
    BSTMapBase<LocationMapTraits> locationMap;  // 100
};
static_assert(offsetof(TESWorldSpace, locationMap) == 0x100, "TESWorldSpace::locationMap offset");

// The memory context of the persistent data of a worldspace.
constexpr std::uint32_t kPersistentDataContext = 0x6B;
