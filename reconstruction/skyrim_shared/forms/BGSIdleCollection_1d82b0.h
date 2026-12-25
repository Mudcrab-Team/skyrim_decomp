// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSScrapArray, BSScrapArrayAllocator, BSTArrayBase: from bscore/BSTArray.h, labelled there
// BGSIdleCollection_1d82b0, CollectUsableIdles, Idle_1d82b0, IsUsableBy_3b7af0, Actor_1d82b0, CanUseIdle_673760, IdleArray_1d82b0, idleCount, idles, unk00, unk0A, kNoIndex: GUESS(low) STANDIN
// AllocatorFunctorBase_1d82b0, ArrayAllocatorFunctor_1d82b0, ReserveSlot_ce0a20, Allocate, Reallocate, Deallocate, owner: GUESS(low) STANDIN; the growth callback the array step calls back into
// actor, context, results, count, i, idle, slot, flag, itemSize, newCount, oldCount, copyFrom, copyCount, array, allocator, capacity: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSTArray.h"

struct Actor_1d82b0;

struct Idle_1d82b0
{
    bool IsUsableBy_3b7af0(Actor_1d82b0* actor, void* context, bool flag);
};

bool CanUseIdle_673760(Actor_1d82b0* actor, Idle_1d82b0* idle);

using IdleArray_1d82b0 = BSScrapArray<Idle_1d82b0*>;

constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

// How the array step reaches the storage it grows.
struct AllocatorFunctorBase_1d82b0
{
    virtual bool Allocate(std::uint32_t count, std::uint32_t itemSize) = 0;
    virtual bool Reallocate(std::uint32_t newCount, std::uint32_t oldCount, std::uint32_t copyFrom,
                            std::uint32_t copyCount, std::uint32_t itemSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~AllocatorFunctorBase_1d82b0() {}
};

struct ArrayAllocatorFunctor_1d82b0 : AllocatorFunctorBase_1d82b0
{
    explicit ArrayAllocatorFunctor_1d82b0(BSScrapArrayAllocator* a_owner) : owner(a_owner) {}
    bool Allocate(std::uint32_t count, std::uint32_t itemSize) override;
    bool Reallocate(std::uint32_t newCount, std::uint32_t oldCount, std::uint32_t copyFrom,
                    std::uint32_t copyCount, std::uint32_t itemSize) override;
    void Deallocate() override;
    ~ArrayAllocatorFunctor_1d82b0() override {}

    BSScrapArrayAllocator* owner;  // 08
};

// Reserves one slot at the end of the array; kNoIndex when it cannot grow.
std::uint32_t ReserveSlot_ce0a20(BSTArrayBase* array, AllocatorFunctorBase_1d82b0& allocator,
                                 std::uint32_t capacity, std::uint32_t itemSize);

struct BGSIdleCollection_1d82b0
{
    std::int32_t CollectUsableIdles(Actor_1d82b0* actor, void* context, IdleArray_1d82b0* results);

    std::uint8_t  unk00[0x9];
    std::uint8_t  idleCount;  // 09
    std::uint8_t  unk0A[0x6];
    Idle_1d82b0** idles;      // 10
};
