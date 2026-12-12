// Source exposure: mixed (community headers; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xfc3e90 (bscore/ThreadTable_fc3e90): source copied, names replaced by placeholders.
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TlsAlloc: OBSERVED; the kernel32 import
// ThreadTable_59d9a0, Slot59d9a0, slotCount, tlsIndex, slots, usedCount, unk14, owner, record: GUESS(low)
#pragma once
#include "MemoryManager.h"
#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) std::uint32_t __stdcall TlsAlloc();

struct Slot59d9a0
{
    Slot59d9a0() : owner(0), record(nullptr) {}

    static void* operator new[](std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t owner;   // 00
    void*         record;  // 08
};

static_assert(sizeof(Slot59d9a0) == 0x10, "Slot59d9a0 size");

class ThreadTable_59d9a0
{
public:
    explicit ThreadTable_59d9a0(std::uint32_t a_slotCount);

    std::uint32_t slotCount;  // 00
    std::uint32_t tlsIndex;   // 04
    Slot59d9a0*   slots;      // 08
    std::uint32_t usedCount;  // 10
    std::uint32_t unk14;      // 14
};

static_assert(sizeof(ThreadTable_59d9a0) == 0x18, "ThreadTable_59d9a0 size");
