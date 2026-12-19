// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x5d4380 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// DoneEffectGatherFunctor: CRASHLOGGER_PDB(59818@2026.10.24); StartSpellHelpers::DoneEffectGatherFunctor
// DoneEffectGatherFunctor::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect, DoneEffectArray, DoneEffectMatcher: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ActiveEffect
{
    std::uint8_t unknown00[0x7C];  // 00
    std::uint32_t flags7C;         // 7C
};
static_assert(offsetof(ActiveEffect, flags7C) == 0x7C, "flags7C offset");

struct DoneEffectArray;

class DoneEffectMatcher
{
public:
    explicit DoneEffectMatcher(DoneEffectArray* a_array) : array(a_array) {}
    virtual ~DoneEffectMatcher() {}  // 00

    DoneEffectArray* array;  // 08
};
static_assert(sizeof(DoneEffectMatcher) == 0x10, "DoneEffectMatcher size");

struct DoneEffectSubArray
{
    std::int32_t Find(const DoneEffectMatcher* a_matcher, std::uint32_t a_count, std::uint32_t a_elemSize);  // external
};

struct DoneEffectArray
{
    ActiveEffect** data;       // 00
    std::uint32_t size;        // 08
    std::uint32_t pad0C;       // 0C
    DoneEffectSubArray sub10;  // 10
};
static_assert(offsetof(DoneEffectArray, size) == 0x08, "size offset");
static_assert(offsetof(DoneEffectArray, sub10) == 0x10, "sub10 offset");

class DoneEffectGatherFunctor
{
public:
    std::uint32_t Visit(ActiveEffect* a_effect);  // compared: 0x5d4380

    std::uint8_t unknown00[0x8];  // 00
    DoneEffectArray effects;      // 08
};
static_assert(offsetof(DoneEffectGatherFunctor, effects) == 0x08, "effects offset");
