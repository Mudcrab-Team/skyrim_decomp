// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names; a sibling game-code name, by way of a merged header; through the included headers: community headers, 2013 map names, sibling game-code names and bodies, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Objecta69f30, Storea6cb10: GUESS(low) STANDIN; declared again because the merged skyrim_shared/saveload/Objecta69f30_a67fa0.h has arrays of untyped pointers, none of the functions used here and no members after the arrays
// store, records, others, unk00, unk40, pending, Functiona686f0, Functiona6b590, Functiona6b9c0, Functiona6d490, Functiona6db30: GUESS(low)
// Find: GUESS(low); the name in the merged unmapped/support/NodeFinder_a6b3e0.h, whose view of this object lacks the store and the counter
// Forward: GUESS(low); the name in the merged unmapped/leaves/LeafForwarda6d480.h
// ContentIds_a686f0: GUESS(low) STANDIN; the array class of the image with its copy constructor
// Lambda03d3a8b1: GUESS(low) STANDIN; the lambda of the table at 0x19b3668, named after the first 8 characters of its RTTI name hash
// owner, ids, ContentListCallback: GUESS(low)
// BSPlatform::BNetResult, BSPlatform::BSUserContent, BSPlatform::BSBethesdaPlatform: EXE_RTTI; the platform with one function only, declared again because no merged header has that function on it
// Function12561d0: GUESS(low); the merged unmapped/support/Obj12561d0.h has the body with untyped arguments
// Function6041b0: GUESS(low); the merged unmapped/support/FreeFunction_6041b0.h returns a view of 16 bytes only
// Function607f40: GUESS(low); the merged unmapped/support/FreeFunction_607f40.h takes its own view of the same object
// InstalledContent: CRASHLOGGER_PDB(59818@2026.10.24)
// g_platform31e0138, g_installedContentSingleton, a_ids, a_callback, a_path, a_owner, a_result, a_request, a_contents, a_id, a_other, id, record: GUESS(low)
// RemoveKey: GUESS(low); the name in the merged unmapped/support/GroupList_a6d020.h, whose class is a view of this store with the groups only
// RemoveAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); after BSTArray::RemoveAt of the merged bscore/BSTArray_ce0a20.h, labelled there; the body stands beside its only caller, 0xa6bf00
// Reset, ContentRecords_a686f0, a_index: GUESS(low)
// Function604cb0, BSTArray, BSTArrayHeapAllocator, Free, DestructItems, QItems, QSize, iSize, operator new, ContentRecord_a75d30, BSPlatform::BSContentId: from the included headers, labelled there
#pragma once

#include "std/GameAllocation_10ec50.h"

#include <cstddef>
#include <cstdint>
#include <functional>

#include "bscore/BSTArray_ce0a20.h"
#include "unmapped/support/ContentRecord_a75d30.h"
#include "unmapped/support/FreeFunction_604cb0.h"

// An array of identifiers that can be copied. Its destructor also destroys the identifiers, which the included array class leaves to its users.
class ContentIds_a686f0 : public BSTArray<BSPlatform::BSContentId, BSTArrayHeapAllocator>
{
public:
    // Starts empty.
    ContentIds_a686f0() {}
    ContentIds_a686f0(const ContentIds_a686f0& a_other);  // callee at 0x584950

    // Destroys the identifiers and gives the storage back. The base has a destructor of its own, which runs after this one.
    ~ContentIds_a686f0() { Reset(); }

    // Destroys the identifiers and gives the storage back; the array is empty afterwards. An array without storage has nothing to do. Of the
    // included class, Clear keeps the storage, and ReleaseStorage gives it back without destroying the elements.
    void Reset()
    {
        if (QItems()) {
            DestructItems(0, QSize());
            Free();
            iSize = 0;
        }
    }

    // Removes the identifier at an index. The rest keeps its order, and the storage stays.
    void RemoveAt(std::uint32_t a_index);
};
static_assert(sizeof(ContentIds_a686f0) == 0x18, "ContentIds_a686f0 size");

namespace BSPlatform
{
    enum BNetResult : int;
    class BSUserContent;

    // What is called with the answer to a request for content.
    using ContentListCallback = std::function<void(BNetResult, std::uint64_t, const BSTArray<BSUserContent, BSTArrayHeapAllocator>&)>;

    class BSBethesdaPlatform
    {
    public:
        // Presumably asks for the content with these identifiers and returns the number of the request.
        std::uint64_t Function12561d0(const ContentIds_a686f0& a_ids, ContentListCallback a_callback);  // callee at 0x12561d0
    };
}
extern BSPlatform::BSBethesdaPlatform* g_platform31e0138;  // data at 0x31e0138

class InstalledContent;
extern InstalledContent* g_installedContentSingleton;  // 0x3210eb0

BSPlatform::BSContentId Function6041b0(const char* a_path);         // callee at 0x6041b0
void                    Function607f40(InstalledContent* a_owner);  // callee at 0x607f40

// Presumably what is kept about the content on this machine.
class Storea6cb10
{
public:
    // Presumably collects identifiers and returns how many there are.
    std::uint32_t Functiona6d490(ContentIds_a686f0& a_ids);  // callee at 0xa6d490
    // Gives the entry of one identifier the other identifier.
    void  Functiona6db30(BSPlatform::BSContentId a_id, BSPlatform::BSContentId a_other);  // callee at 0xa6db30
    void* Forward();                                                                     // callee at 0xa6d480
    // Removes the groups that match an identifier.
    void RemoveKey(BSPlatform::BSContentId a_id);  // callee at 0xa6d020
};

// The records of the shared object.
using ContentRecords_a686f0 = BSTArray<ContentRecord_a75d30*, BSTArrayHeapAllocator>;

// The shared object that presumably keeps track of installed content.
class Objecta69f30
{
public:
    // Renews the identifiers of the second list, then asks for the content of the store.
    void Functiona686f0();  // compared: 0xa686f0

    void                  Functiona6b590();                         // callee at 0xa6b590
    void                  Functiona6b9c0();                         // callee at 0xa6b9c0
    ContentRecord_a75d30* Find(BSPlatform::BSContentId a_id) const;  // callee at 0xa6b3e0

    std::uint64_t         unk00;    // 00
    Storea6cb10*          store;    // 08
    ContentRecords_a686f0 records;  // 10
    ContentRecords_a686f0 others;   // 28
    std::uint32_t         unk40;    // 40
    std::int32_t          pending;  // 44; requests without an answer, a guess
};
static_assert(offsetof(Objecta69f30, store) == 0x08, "Objecta69f30::store offset");
static_assert(offsetof(Objecta69f30, others) == 0x28, "Objecta69f30::others offset");
static_assert(offsetof(Objecta69f30, pending) == 0x44, "Objecta69f30::pending offset");

// The callable of the table at 0x19b3668: the object and a copy of the identifiers it asked for.
struct Lambda03d3a8b1
{
    // Keeps the object and a copy of the identifiers.
    Lambda03d3a8b1(Objecta69f30* a_owner, const ContentIds_a686f0& a_ids) : owner(a_owner), ids(a_ids) {}

    // Removes the content that was asked for and is not in the answer.
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t a_request, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>& a_contents) const;  // compared: 0xa6bf00

    Objecta69f30*     owner;  // 00
    ContentIds_a686f0 ids;    // 08
};
static_assert(offsetof(Lambda03d3a8b1, ids) == 0x08, "Lambda03d3a8b1::ids offset");
static_assert(sizeof(Lambda03d3a8b1) == 0x20, "Lambda03d3a8b1 size");
