// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: reconstructed from local observations; BSSpinLock adapted as noted in the source file.
// Adapted bodies: BSSpinLock::Lock, BSSpinLock::Unlock (defined in FreeFunction_1555ca0.cpp; CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DrainRenderPassDeferredFreeQueue, BSRenderPass, passEnum, extraParam, next, cachePoolId: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owningThread, lockCount, RenderPassQueue, Acquire, Publish, pendingSlots, freeSlots, CachePool, ReturnPass, cachePools, freeHead, freeTail, lock, unrecovered000, unrecovered01C, unrecovered01E, unrecovered030: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSRenderPass
{
    unsigned char unrecovered000[0x18];
    unsigned int passEnum;
    unsigned char unrecovered01C;
    unsigned char extraParam;
    unsigned char unrecovered01E[0x0A];
    BSRenderPass* next;
    unsigned char unrecovered030[0x10];
    unsigned int cachePoolId;
};

static_assert(offsetof(BSRenderPass, passEnum) == 0x18, "BSRenderPass::passEnum offset");
static_assert(offsetof(BSRenderPass, extraParam) == 0x1D, "BSRenderPass::extraParam offset");
static_assert(offsetof(BSRenderPass, next) == 0x28, "BSRenderPass::next offset");
static_assert(offsetof(BSRenderPass, cachePoolId) == 0x40, "BSRenderPass::cachePoolId offset");

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauseAttempts = 0);
    void Unlock();

    std::uint32_t owningThread;
    std::uint32_t lockCount;
};

struct CachePool
{
    void ReturnPass(BSRenderPass* pass)
    {
        pass->passEnum = 0;
        pass->extraParam = 0;
        if (freeTail) {
            freeTail->next = pass;
        } else {
            freeHead = pass;
        }
        freeTail = pass;
        pass->next = nullptr;
    }

    unsigned char unrecovered000[0x10];
    BSRenderPass* freeHead;
    BSRenderPass* freeTail;
    BSSpinLock lock;
};

static_assert(offsetof(CachePool, freeHead) == 0x10, "CachePool::freeHead offset");
static_assert(offsetof(CachePool, freeTail) == 0x18, "CachePool::freeTail offset");
static_assert(offsetof(CachePool, lock) == 0x20, "CachePool::lock offset");
static_assert(sizeof(CachePool) == 0x28, "CachePool size");

struct RenderPassQueue
{
    BSRenderPass** Acquire();
    void Publish(BSRenderPass** slot);
};

extern RenderPassQueue pendingSlots;
extern RenderPassQueue freeSlots;
extern CachePool cachePools[];

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

void DrainRenderPassDeferredFreeQueue();
