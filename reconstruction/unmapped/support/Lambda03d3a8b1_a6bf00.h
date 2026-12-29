// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the included headers bscore/BSTArray_ce0a20.h, unmapped/support/ContentRecord_a75d30.h, labelled there: community declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling decompilations).
// Code origin: written from the pinned image listing; Objecta69f30::Find has the body of the merged unmapped/support/NodeFinder_a6b3e0.cpp; the included array header takes names from CommonLibSSE-NG (MIT) and steps from fo4-private (author permission).
// Lambda03d3a8b1: GUESS(low) STANDIN; the name in the merged unmapped/support/Objecta69f30_a686f0.h, after the first 8 characters of its RTTI name hash; declared again for the reason in the next line
// Objecta69f30, Storea6cb10, ContentIds_a686f0: GUESS(low) STANDIN; declared again because the merged unmapped/support/Objecta69f30_a686f0.h includes array classes that have the names of those in bscore/BSTArray_ce0a20.h, which the list of this function needs
// BSPlatform::BNetResult, BSPlatform::BSUserContent: EXE_RTTI STANDIN; the argument types, as the RTTI name of the lambda's wrapper gives them; the merged bscore/BSUserContent_584ba0.h gives the identifier as another class, whose copy constructor is declared only
// ContentIdList_a6bf00, RemoveAt, FreeBlock, ContentRecords_a6bf00, GetFirstParent, GetId, Find, RemoveKey, Finda76d00, FindByName, Functiona76bb0, Functiona6b590, Functiona6b9c0: GUESS(low)
// owner, ids, store, records, others, id, record, unk00, unk000, unk0F8: GUESS(low)
// a_result, a_contents, a_id, a_index, a_other, a_text, a_record, a_records, a_flag: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, ContentRecord_a75d30, BSPlatform::BSContentId, Matches, Add, QItems, QSize, DestructItems, MoveItems, iSize: from the included headers, labelled there
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/BSTArray_ce0a20.h"
#include "unmapped/support/ContentRecord_a75d30.h"

namespace BSPlatform
{
    enum BNetResult : int;

    // One piece of content as the platform describes it; only its identifier is used here.
    class BSUserContent
    {
    public:
        // Gives a copy of the identifier.
        BSContentId GetId() const { return id; }

        std::uint64_t unk000[26];  // 000
        BSContentId   id;          // 0D0
        std::uint64_t unk0F8[54];  // 0F8
    };
    static_assert(offsetof(BSUserContent, id) == 0xD0, "BSUserContent::id offset");
    static_assert(sizeof(BSUserContent) == 0x2A8, "BSUserContent size");
}

// Presumably what is kept about the content on this machine.
class Storea6cb10
{
public:
    // Removes the groups that match an identifier.
    void RemoveKey(BSPlatform::BSContentId a_id);  // callee at 0xa6d020
};

using ContentRecords_a6bf00 = BSTArray<ContentRecord_a75d30*, BSTArrayHeapAllocator>;

ContentRecord_a75d30* Finda76d00(BSPlatform::BSContentId a_id, const ContentRecords_a6bf00& a_records);  // callee at 0xa76d00
ContentRecord_a75d30* FindByName(const char* a_text, const ContentRecords_a6bf00& a_records);            // callee at 0xa76ee0
void Functiona76bb0(ContentRecord_a75d30* a_record, ContentRecords_a6bf00& a_records, bool a_flag);      // callee at 0xa76bb0; it takes a record out of the list

// Gives the name of the first parent; there must be one.
inline const char* GetFirstParent(const ContentRecord_a75d30& a_record)
{
    return reinterpret_cast<const char* const&>(a_record.unk30.entries[0]);
}

// The shared object that presumably keeps track of installed content.
class Objecta69f30
{
public:
    void Functiona6b590();  // callee at 0xa6b590
    void Functiona6b9c0();  // callee at 0xa6b9c0

    // Looks in the first list. A parent is looked up there too; if it is missing, the second list is searched for the identifier itself.
    ContentRecord_a75d30* Find(BSPlatform::BSContentId a_id) const
    {
        ContentRecord_a75d30* record = Finda76d00(a_id, records);
        if (record) {
            if (record->unk30.size > 0) {
                record = FindByName(GetFirstParent(*record), records);
            }
            if (!record) {
                record = Finda76d00(a_id, others);
            }
        }
        return record;
    }

    std::uint64_t         unk00;    // 00
    Storea6cb10*          store;    // 08
    ContentRecords_a6bf00 records;  // 10
    ContentRecords_a6bf00 others;   // 28
};
static_assert(offsetof(Objecta69f30, store) == 0x08, "Objecta69f30::store offset");
static_assert(offsetof(Objecta69f30, records) == 0x10, "Objecta69f30::records offset");
static_assert(offsetof(Objecta69f30, others) == 0x28, "Objecta69f30::others offset");

// A list of identifiers that destroys its elements, which the merged array class does not do.
class ContentIdList_a6bf00 : public BSTArray<BSPlatform::BSContentId, BSTArrayHeapAllocator>
{
public:
    // Starts empty.
    ContentIdList_a6bf00() {}

    // Destroys the elements and gives the storage back.
    ~ContentIdList_a6bf00()
    {
        if (QItems()) {
            DestructItems(0, QSize());
            FreeBlock();
            iSize = 0;
        }
    }

    // Removes the element at an index. The rest keeps its order, and the storage stays.
    void RemoveAt(std::uint32_t a_index)
    {
        if (QSize() == 1) {
            if (QItems()) {
                DestructItems(0, QSize());
                iSize = 0;
            }
        } else {
            DestructItems(a_index, 1);
            MoveItems(QItems(), a_index, a_index + 1, QSize() - a_index - 1, sizeof(BSPlatform::BSContentId));
            --iSize;
        }
    }

    void FreeBlock();  // callee at 0xce0ed0
};

// An array of identifiers that can be copied.
class ContentIds_a686f0 : public BSTArray<BSPlatform::BSContentId, BSTArrayHeapAllocator>
{
public:
    ContentIds_a686f0(const ContentIds_a686f0& a_other);  // callee at 0x584950
};

// The callable of the table at 0x19b3668: the object and a copy of the identifiers it asked for.
struct Lambda03d3a8b1
{
    // Removes the content that was asked for and is not in the answer: its groups in the store and its record. An answer with an error removes
    // nothing.
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>& a_contents) const;  // compared: 0xa6bf00

    Objecta69f30*     owner;  // 00
    ContentIds_a686f0 ids;    // 08
};
static_assert(offsetof(Lambda03d3a8b1, ids) == 0x08, "Lambda03d3a8b1::ids offset");
static_assert(sizeof(Lambda03d3a8b1) == 0x20, "Lambda03d3a8b1 size");
