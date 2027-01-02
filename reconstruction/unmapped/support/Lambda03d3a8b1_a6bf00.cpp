// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the included unmapped/support/Lambda03d3a8b1_a6bf00.h, labelled there: community declarations, 2013 map names, CrashLogger PDB names, sibling game-code names and bodies).
// Code origin: written from the pinned image listing, except Objecta69f30::Find and ContentIds_a686f0::RemoveAt of the included header, which have the bodies named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa6bf00 Lambda03d3a8b1::operator()
// CI hash: 0xa6bf00 ??RLambda03d3a8b1@@QEBAXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@Z
// missing, key: GUESS(low)
// a_result, a_contents, owner, ids, store, records: from unmapped/support/Objecta69f30_a686f0.h, labelled there
// Adapted bodies: Objecta69f30::Find, from the merged unmapped/support/NodeFinder_a6b3e0.cpp, and ContentIds_a686f0::RemoveAt, from BSTArray::RemoveAt of the merged bscore/BSTArray_ce0a20.h (there after momusdigital/f4_decomp@ac7151ed, CC0-1.0), both through the included header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b76b0.cpp:35 BSTArray::RemoveAt (as cited in the merged bssystem/QueuedPromoteQuestTask_3e0a50.h; CC0-1.0)
#include "Lambda03d3a8b1_a6bf00.h"

// Removes the content that was asked for and is not in the answer: its groups in the store and its record. This is done only when the result
// is zero. guess: zero stands for success; what the other values mean is not known.
void Lambda03d3a8b1::operator()(BSPlatform::BNetResult a_result, std::uint64_t, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>& a_contents) const
{
    if (a_result == 0) {
        // A list of its own, because what the answer holds is taken out of it.
        ContentIds_a686f0 missing;
        for (std::uint32_t i = 0; i < ids.QSize(); ++i) {
            missing.Add(ids.QItems()[i]);
        }
        for (std::uint32_t i = 0; i < a_contents.QSize(); ++i) {
            const BSPlatform::TextPairKey key = a_contents.QItems()[i].GetKey();
            for (std::uint32_t j = 0; j < missing.QSize(); ++j) {
                if (IsSameContent(key, missing[j])) {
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
