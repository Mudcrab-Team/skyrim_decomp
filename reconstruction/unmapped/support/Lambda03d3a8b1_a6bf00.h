// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the included headers bscore/BSUserContent_584ba0.h and unmapped/support/Objecta69f30_a686f0.h, labelled there: community declarations, 2013 map names, CrashLogger PDB names, sibling game-code names and bodies).
// Code origin: written from the pinned image listing, except Objecta69f30::Find, which has the body of the merged unmapped/support/NodeFinder_a6b3e0.cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// IsSameContent, GetFirstParent, a_key, a_record, a_records, a_text, a_flag, record, i, j: GUESS(low)
// Finda76d00, FindByName, Functiona76bb0: GUESS(low); the merged bscore/FreeFunction_a76d00.h and unmapped/support/Ownera76ee0_a76ee0.h have the first two, unmapped/support/NodeRemover_a6b4e0.h the third, each with a record and a list of its own
// BSPlatform, BSUserContent, TextPair, TextPairKey, GetKey, first, unk00, a_other: from bscore/BSUserContent_584ba0.h, labelled there
// BNetResult, ContentIds_a686f0, RemoveAt, ContentRecords_a686f0, Objecta69f30, Find, Functiona6b590, Functiona6b9c0, Lambda03d3a8b1, RemoveKey, a_id, a_index, others, records: from unmapped/support/Objecta69f30_a686f0.h, labelled there
// ContentRecord_a75d30, BSContentId, Matches, operator==, BSTArray, BSTArrayHeapAllocator, Add, Clear, DestructItems, MoveItems, QItems, QSize, iSize, entries, size, text, unk08, unk30: from the headers behind that one, labelled there
// Adapted bodies: Objecta69f30::Find, from the merged unmapped/support/NodeFinder_a6b3e0.cpp
#pragma once

#include <cstdint>

#include "bscore/BSUserContent_584ba0.h"
#include "unmapped/support/Objecta69f30_a686f0.h"

ContentRecord_a75d30* Finda76d00(BSPlatform::BSContentId a_id, const ContentRecords_a686f0& a_records);  // callee at 0xa76d00
ContentRecord_a75d30* FindByName(const char* a_text, const ContentRecords_a686f0& a_records);            // callee at 0xa76ee0
void Functiona76bb0(ContentRecord_a75d30* a_record, ContentRecords_a686f0& a_records, bool a_flag);      // callee at 0xa76bb0; it takes a record out of the list

// Copies the key of a piece of content.
// inline: the included header only declares it; Lambda03d3a8b1::operator() contains it, and its separate copy is at 0x584b00.
inline BSPlatform::TextPairKey::TextPairKey(const TextPairKey& a_other) : TextPair(a_other) {}

// Tells whether the key of a piece of content and an identifier stand for the same content. Like BSContentId::Matches this compares the first
// text and the first number only.
inline bool IsSameContent(const BSPlatform::TextPairKey& a_key, const BSPlatform::BSContentId& a_id)
{
    return a_key.first == a_id.unk08 && a_key.unk00 == a_id.unk00;
}

// Gives the name of the first parent; there must be one.
inline const char* GetFirstParent(const ContentRecord_a75d30& a_record)
{
    return a_record.unk30.entries[0].text;
}

// Looks for the record of the identifier in the first list. When that record has parents, the first of them is looked up there in its place.
// The second list is asked for the identifier only when the record is in the first list and its parent is not there.
// inline: the included header only declares it; Lambda03d3a8b1::operator() contains it, and its separate copy is at 0xa6b3e0.
inline ContentRecord_a75d30* Objecta69f30::Find(BSPlatform::BSContentId a_id) const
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

// Removes the identifier at an index. The rest keeps its order, and the storage stays. The branch for one element is the array's own, as in
// BSTArray::Remove of bscore/BSTArray_ce0a20.h.
inline void ContentIds_a686f0::RemoveAt(std::uint32_t a_index)
{
    if (QSize() == 1) {
        Clear();
    } else {
        DestructItems(a_index, 1);
        MoveItems(QItems(), a_index, a_index + 1, QSize() - a_index - 1, sizeof(BSPlatform::BSContentId));
        --iSize;
    }
}
