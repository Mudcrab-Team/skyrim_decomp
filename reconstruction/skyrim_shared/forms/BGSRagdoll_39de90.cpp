// Source exposure: mixed (community headers; sibling decompilation code through TESForm_39de90.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x39de90 BGSRagdoll::ClearData
// CI hash: 0x39de90 ?ClearData@BGSRagdoll@@UEAAXXZ
// i, blocks: GUESS(low)
// Adapted bodies: none
#include "BGSRagdoll_39de90.h"

// Frees everything the record holds before it is read again.
void BGSRagdoll::ClearData()
{
    unk98.Clear();
    for (std::uint32_t i = 0; i < unkD0.records.size; ++i) {
        void** const blocks = static_cast<void**>(unkD0.records.data);
        RagdollRecords::Free(blocks[i]);
    }
    unkD0.unk18.Clear();
    unkD0.records.Clear();
    for (std::uint32_t i = 0; i < unk108.records.size; ++i) {
        void** const blocks = static_cast<void**>(unk108.records.data);
        RagdollRecords::Free(blocks[i]);
    }
    unk108.unk18.Clear();
    unk108.records.Clear();
    for (std::uint32_t i = 0; i < unk140.records.size; ++i) {
        void** const blocks = static_cast<void**>(unk140.records.data);
        RagdollRecords::Free(blocks[i]);
    }
    unk140.unk18.Clear();
    unk140.records.Clear();
}
