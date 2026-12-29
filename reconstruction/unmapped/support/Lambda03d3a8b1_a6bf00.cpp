// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the included headers unmapped/support/Lambda03d3a8b1_a6bf00.h, bscore/BSTArray_ce0a20.h, unmapped/support/ContentRecord_a75d30.h, labelled there: community declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling decompilations).
// Code origin: written from the pinned image listing; Objecta69f30::Find has the body of the merged unmapped/support/NodeFinder_a6b3e0.cpp; the included array header takes names from CommonLibSSE-NG (MIT) and steps from fo4-private (author permission).
// 0xa6bf00 Lambda03d3a8b1::operator()
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0xa6bf00 ??RLambda03d3a8b1@@QEBAXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@Z
// a_result, a_contents, record, missing, id: GUESS(low)
// Lambda03d3a8b1, Objecta69f30, Storea6cb10, ContentRecord_a75d30, ContentIdList_a6bf00, BSTArray, BSTArrayHeapAllocator, BSPlatform::BSContentId, BSPlatform::BSUserContent, BSPlatform::BNetResult: from the included headers, labelled there
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission

#include "Lambda03d3a8b1_a6bf00.h"

// Removes the content that was asked for and is not in the answer: its groups in the store and its record. An answer with an error removes
// nothing.
void Lambda03d3a8b1::operator()(BSPlatform::BNetResult a_result, std::uint64_t, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>& a_contents) const
{
    if (a_result == 0) {
        ContentIdList_a6bf00 missing;
        for (std::uint32_t i = 0; i < ids.QSize(); ++i) {
            missing.Add(ids.QItems()[i]);
        }
        for (std::uint32_t i = 0; i < a_contents.QSize(); ++i) {
            const BSPlatform::BSContentId id = a_contents.QItems()[i].GetId();
            for (std::uint32_t j = 0; j < missing.QSize(); ++j) {
                if (id.Matches(missing[j])) {
                    missing.RemoveAt(j);
                    break;
                }
            }
        }
        for (std::uint32_t i = 0; i < missing.QSize(); ++i) {
            owner->store->RemoveKey(missing[i]);
            ContentRecord_a75d30* const record = owner->Find(missing[i]);
            if (record) {
                Functiona76bb0(record, owner->records, true);
            }
        }
    }
    owner->Functiona6b590();
    owner->Functiona6b9c0();
}
