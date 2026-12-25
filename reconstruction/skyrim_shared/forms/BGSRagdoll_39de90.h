// Source exposure: mixed (community headers; sibling decompilation code through TESForm_39de90.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSRagdoll: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RagdollRecords, Free, a_block, records, unk18, unk30, unk20, unk98, unkB0, unkD0, unk108, unk140: GUESS(low)
// Partial declaration for this unit: BGSRagdoll_39daf0.h keeps its own
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESForm_39de90.h"

// A number of records of one kind, each in a block of its own.
struct RagdollRecords
{
    // Gives one block back.
    // noexcept: the exception data of 0x39de90 gives this call a state that only ends the program
    static void Free(void* a_block) noexcept { MemoryManager::Instance().Deallocate(a_block, false); }

    BSTArray<void*> records;  // 00
    BSTArray<void*> unk18;    // 18
    std::uint64_t   unk30;    // 30
};
static_assert(sizeof(RagdollRecords) == 0x38, "RagdollRecords size");

// How the body of a character falls.
class BGSRagdoll : public TESForm
{
public:
    void ClearData() override;  // 05, compared: 0x39de90

    std::uint8_t    unk20[0x78];  // 20
    BSTArray<void*> unk98;        // 98
    std::uint8_t    unkB0[0x20];  // B0
    RagdollRecords  unkD0;        // D0
    RagdollRecords  unk108;       // 108
    RagdollRecords  unk140;       // 140
};
static_assert(offsetof(BGSRagdoll, unk140) == 0x140, "BGSRagdoll unk140 offset");
