// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_bd6210, Value_bd6210, unk00: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value. What its fields mean is not known.
struct Value_bd6210
{
    std::uint64_t unk00[19];  // 00
};
static_assert(sizeof(Value_bd6210) == 0x98, "Value_bd6210 size");

// The constructor that fills one place of the table is a function of its own at 0xbd9f00.
template <>
ScatterTableEntry<BSFixedString, Value_bd6210>::ScatterTableEntry(ScatterTableEntry<BSFixedString, Value_bd6210>* apNext, const BSFixedString& arKey, const Value_bd6210& arValue);  // callee at 0xbd9f00, declared only

// The table of 0xbd6210: from a pooled string to a value of 152 bytes. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_bd6210
{
    typedef BSFixedString KeyType;
    typedef Value_bd6210 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
