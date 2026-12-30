// Source exposure: mixed (CrashLogger PDB names; the sources named in bscore/BSTScatterTable.h and unmapped/support/SynchronizedClipGenVisitor_552120.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the walk over the clips follows the merged unmapped/support/SynchronizedClipGenVisitor_552120.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SynchronizedClipNameVisitor, SynchronizedClipNameVisitor::vfunc_1: CRASHLOGGER_PDB(59818@2026.10.24)
// ClipName_bdc370, KeyEntry_bdc370, ClipNameTraits_bdc370, ClipNameSet_bdc370, GetEmptyString, table, context, flags, found, names, unk00, a_next, a_key, a_text, a_root, Key, pNext, count, i, list, node, previous, iterator, name: GUESS(low)
// SynchronizedClipGenVisitorContext, SynchronizedClipGenVisitorType, SynchronizedClipGenVisitorIterator, Name, Next, Type, entries, graph: from unmapped/support/SynchronizedClipGenVisitor_552120.h, labelled there
// BSFixedString, Copy: from bscore/BSFixedString.h, labelled there
// BSTScatterTable, ScatterTableCRCHash, ScatterTableHeapStorage, NoOpPreviousValueFunctor, SetAtImpl, GetKey, Assign, KeyType, ValueType, EntryType, HashPolicy, StorageType: from bscore/BSTScatterTable.h, labelled there
// Adapted bodies: KeyEntry_bdc370 follows ScatterTableEntry<K, SetValue> of bscore/BSTScatterTable.h; ClipName_bdc370 follows NonNullFixedString of bscore/NonNullFixedString_bda0f0.h (MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTable.h"
#include "SynchronizedClipGenVisitor_552120.h"

// The string without characters that stands in for a missing name.
const BSFixedString& GetEmptyString();  // callee at 0x17eed0

// A string that is never null: a missing text gives the empty string. The set of this unit holds the string class of
// BSFixedString.h, so it is derived from that one.
class ClipName_bdc370 : public BSFixedString
{
public:
    explicit ClipName_bdc370(const char* a_text) :
        BSFixedString(a_text)
    {
        if (!a_text) {
            Copy(GetEmptyString());
        }
    }
};

// One place of a table that stores keys only and takes the key again as the value.
struct KeyEntry_bdc370
{
    KeyEntry_bdc370(KeyEntry_bdc370* a_next, const BSFixedString& a_key, const BSFixedString&) :
        Key(a_key), pNext(a_next)
    {}

    // The key this place holds.
    const BSFixedString& GetKey() const { return Key; }

    // A key without a value of its own has nothing to replace.
    void Assign(const BSFixedString&) {}

    BSFixedString    Key;    // 00
    KeyEntry_bdc370* pNext;  // 08
};

struct ClipNameTraits_bdc370
{
    typedef BSFixedString                          KeyType;
    typedef BSFixedString                          ValueType;
    typedef KeyEntry_bdc370                        EntryType;
    typedef ScatterTableCRCHash<KeyType>           HashPolicy;
    typedef ScatterTableHeapStorage<EntryType>     StorageType;
};

// Where the names found are kept.
struct ClipNameSet_bdc370
{
    std::uint64_t                                  unk00;  // 00
    BSTScatterTable<ClipNameTraits_bdc370> names;  // 08
};

// Collects the names of the synchronized clips below a node of a behavior graph.
class SynchronizedClipNameVisitor
{
public:
    void*                             table;    // 00
    SynchronizedClipGenVisitorContext* context;  // 08
    unsigned                          flags;    // 10
    ClipNameSet_bdc370*               found;    // 18

    int vfunc_1(void* a_root);  // compared: 0xbdc370
};
