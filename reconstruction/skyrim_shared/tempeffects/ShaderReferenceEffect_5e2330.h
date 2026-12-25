// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ShaderReferenceEffect_5e2330, Random_5e2330, Resource_5e2330, ResourcePtr_5e2330, PickWeighted, GetRandom, Next_ce44e0, Release_20c650, ptr, entries, weights, totalWeight, entryCount, state, kMaxEntries: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Resource_5e2330;

// noexcept: merged units declare this release callee noexcept as well (Sky_410cd0.h, Stars_41ab10.h).
void Release_20c650(Resource_5e2330* resource) noexcept;

struct ResourcePtr_5e2330
{
    ResourcePtr_5e2330() : ptr(nullptr) {}

    ResourcePtr_5e2330(ResourcePtr_5e2330&& other) : ptr(other.ptr)
    {
        other.ptr = nullptr;
    }

    ~ResourcePtr_5e2330()
    {
        Release_20c650(ptr);
    }

    Resource_5e2330* ptr;
};

struct Random_5e2330
{
    Random_5e2330();
    ~Random_5e2330();

    std::uint32_t Next_ce44e0(std::uint32_t limit);

    std::uint32_t state;
};

inline Random_5e2330& GetRandom()
{
    static Random_5e2330 random;
    return random;
}

struct ShaderReferenceEffect_5e2330
{
    static constexpr std::uint32_t kMaxEntries = 20;

    ResourcePtr_5e2330 PickWeighted();

    ResourcePtr_5e2330 entries[kMaxEntries];  // 00
    std::uint32_t weights[kMaxEntries];       // A0
    std::uint32_t totalWeight;                // F0
    std::uint32_t entryCount;                 // F4
};
