// Source exposure: mixed (compared functions from the pinned image; 2013 map names; through BSTScatterTable.h, sibling game-code names, sibling symbol data, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTHashMap_613ff0, BSTHashMap_613ff0::Remove: SYMBOLS(tesv-2013-map) STANDIN; the map has BSTHashMap::Remove, this is one instance of it
// ScatterTableTraits_613ff0, Value_613ff0, unk00, kTable: GUESS(low)
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value. What its fields mean is not known.
struct Value_613ff0
{
    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(Value_613ff0) == 0x10, "Value_613ff0 size");

// The table of 0x613ff0: from a 32-bit number to a value of 16 bytes. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_613ff0
{
    typedef std::uint32_t KeyType;
    typedef Value_613ff0 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// A map: eight bytes of its own, then the table.
class BSTHashMap_613ff0
{
public:
    typedef BSTScatterTable<ScatterTableTraits_613ff0> TableType;
    typedef TableType::EntryType EntryType;

    bool Remove(const std::uint32_t& arKey, Value_613ff0& arValue);  // compared: 0x613ff0

    std::uint64_t unk00;  // 00
    TableType kTable;     // 08
};
