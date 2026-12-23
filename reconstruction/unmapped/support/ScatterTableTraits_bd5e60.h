// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_bd5e60, Value_bd5e60, unk00: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value. What its fields mean is not known.
struct Value_bd5e60
{
    std::uint32_t unk00[5];  // 00
};
static_assert(sizeof(Value_bd5e60) == 0x14, "Value_bd5e60 size");

// The table of 0xbd5e60: from a pooled string to a value of 20 bytes. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_bd5e60
{
    typedef BSFixedString KeyType;
    typedef Value_bd5e60 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
