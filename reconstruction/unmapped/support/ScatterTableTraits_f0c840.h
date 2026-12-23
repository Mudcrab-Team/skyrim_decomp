// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_f0c840, Value_f0c840, unk00: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value. What its fields mean is not known.
struct Value_f0c840
{
    std::uint32_t unk00[3];  // 00
};
static_assert(sizeof(Value_f0c840) == 0xC, "Value_f0c840 size");

// The table of 0xf0c840: from a 32-bit number to a value of 12 bytes. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_f0c840
{
    typedef std::uint32_t KeyType;
    typedef Value_f0c840 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
