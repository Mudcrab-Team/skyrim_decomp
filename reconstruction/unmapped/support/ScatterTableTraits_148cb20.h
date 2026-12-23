// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_148cb20, Key_148cb20, text, Value_148cb20, unk00: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The key: a class that holds one pooled string. The clean-up code of 0x148cb20 destroys the key through a function that only
// passes on to the string's own destructor, as the generated destructor of such a class does.
struct Key_148cb20
{
    // Two keys are equal when they share one pooled text.
    bool operator==(const Key_148cb20& arOther) const
    {
        return text.value == arOther.text.value;
    }

    BSFixedString text;  // 00
};
static_assert(sizeof(Key_148cb20) == 0x8, "Key_148cb20 size");

// Hashes the handle the key holds, not the text it points to.
inline void HashKey(std::uint32_t& arCRC, const Key_148cb20& arKey)
{
    CRC32Calculator::SizeOf64(arCRC, reinterpret_cast<const std::uint64_t&>(arKey));
}

// The stored value. What its fields mean is not known.
struct Value_148cb20
{
    Value_148cb20(const Value_148cb20& arOther);             // callee at 0x1497140, declared only
    Value_148cb20& operator=(const Value_148cb20& arOther);  // callee at 0x1497290, declared only

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Value_148cb20) == 0x18, "Value_148cb20 size");

// The table of 0x148cb20: from a class with one pooled string to a value of 24 bytes. Its entries lie in a block from a scrap heap.
struct ScatterTableTraits_148cb20
{
    typedef Key_148cb20 KeyType;
    typedef Value_148cb20 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableScrapStorage<EntryType> StorageType;
};
