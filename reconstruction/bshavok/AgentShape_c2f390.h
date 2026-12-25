// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// unk00, type, shape, AgentInput, bodyA, bodyB, unk10, transform, AgentEntry, size, GskCache, Reset, GetSize, AlignUp16, Init, End, numPoints, dimA, dimB, unk3, GskAgentData, flags, cache, InitPenetrating, InitTriangle, GskAgentUtil, Create, CreateCached, CreateTyped: GUESS(low); offsets and sizes are from the listing
// AgentShape, AgentBody: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct AgentShape
{
    std::uint8_t unk00[0x18];  // 00
    std::int32_t type;         // 18
};

struct AgentBody
{
    const AgentShape* shape;  // 00
};

struct AgentInput
{
    const AgentBody* bodyA;         // 00
    const AgentBody* bodyB;         // 08
    std::uint8_t     unk10[0x20];   // 10
    std::uint8_t     transform[1];  // 30
};

struct AgentEntry
{
    std::uint8_t unk00[0x2];  // 0
    std::uint8_t size;        // 2
};

struct GskCache
{
    void Init(const void* a_shapeA, const void* a_shapeB);  // callee at 0xc9a310

    // Forgets all points.
    void Reset() { numPoints = dimA = dimB = unk3 = 0; }

    std::int32_t GetSize() const { return static_cast<std::int32_t>(sizeof(GskCache)) + 2 * (dimA + 4 * dimB + numPoints); }
    std::uint8_t numPoints;  // 0
    std::uint8_t dimA;       // 1
    std::uint8_t dimB;       // 2
    std::uint8_t unk3;       // 3
};

// The next multiple of sixteen.
inline std::size_t AlignUp16(std::size_t a_size)
{
    return (a_size + 15) & ~static_cast<std::size_t>(15);
}

struct GskAgentData
{
    std::uint8_t unk00[0xB];  // 00
    std::uint8_t flags;       // 0B
    GskCache     cache;       // 0C

    // The place after the last byte, where the next data starts.
    void* End() { return reinterpret_cast<std::uint8_t*>(this) + ((static_cast<std::int32_t>(offsetof(GskAgentData, cache)) + cache.GetSize() + 15) & ~15); }
};

void InitPenetrating(GskAgentData* a_data, const AgentShape* a_shapeA, const AgentShape* a_shapeB, const void* a_transform);  // callee at 0xc95760
void InitTriangle(GskAgentData* a_data, const AgentShape* a_shapeA, const AgentShape* a_shapeB, const void* a_transform);     // callee at 0xc95900

struct GskAgentUtil
{
    static void* Create(const AgentInput& a_input, AgentEntry* a_entry, GskAgentData* a_data);
    static void* CreateCached(AgentEntry* a_entry, GskAgentData* a_data, const void* a_shapeA, const void* a_shapeB);
    static void* CreateTyped(const AgentInput& a_input, AgentEntry* a_entry, GskAgentData* a_data);
};
