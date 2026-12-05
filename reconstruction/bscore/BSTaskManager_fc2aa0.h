// Source exposure: mixed (community headers; the pinned image listing; public symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTaskManager, BSTaskManager::~BSTaskManager: SYMBOLS(tesv-2013-map)
// MemoryManager, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSTaskManagerBasefc4130, Thread19, Memberfc4040, Delete, Functionce4190, DeallocateBlock, threads, threadCount, unkB0, unk08, unk40, unkA0, unkAC: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "MemoryManager.h"

class Thread19
{
public:
    virtual ~Thread19();  // 00
    void Functionce4190();  // callee at 0xce4190
};

class BSTaskManagerBasefc4130
{
public:
    virtual ~BSTaskManagerBasefc4130();  // 00, callee at 0xfc4130

    std::uint8_t unk08[0x38];  // 08
};

struct Memberfc4040
{
    ~Memberfc4040();  // callee at 0xfc4040

    std::uint8_t unk00[0x58];  // 00
};

inline void DeallocateBlock(void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

class BSTaskManager : public BSTaskManagerBasefc4130
{
public:
    BSTaskManager();
    ~BSTaskManager() override;  // 00, compared: 0xfc2aa0

    Memberfc4040  unk40;        // 40
    Thread19**    threads;      // 98
    std::uint64_t unkA0;        // A0
    std::uint32_t threadCount;  // A8
    std::uint32_t unkAC;        // AC
    void*         unkB0;        // B0
};
static_assert(offsetof(BSTaskManager, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(BSTaskManager, threads) == 0x98, "threads offset");
static_assert(offsetof(BSTaskManager, unkB0) == 0xB0, "unkB0 offset");
