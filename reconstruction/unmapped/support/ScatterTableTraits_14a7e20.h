// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_14a7e20, Value_14a7e20, unk00: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value. What its fields mean is not known.
struct Value_14a7e20
{
    Value_14a7e20& operator=(const Value_14a7e20& arOther);  // callee at 0x14a2080, declared only

    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(Value_14a7e20) == 0x10, "Value_14a7e20 size");

// The constructor that fills one place of the table is a function of its own at 0x14a8690.
template <>
ScatterTableEntry<BSFixedString, Value_14a7e20>::ScatterTableEntry(ScatterTableEntry<BSFixedString, Value_14a7e20>* apNext, const BSFixedString& arKey, const Value_14a7e20& arValue);  // callee at 0x14a8690, declared only

// The table of 0x14a7e20: from a pooled string to a value of 16 bytes. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_14a7e20
{
    typedef BSFixedString KeyType;
    typedef Value_14a7e20 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
