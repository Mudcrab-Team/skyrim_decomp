// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// unk00, type, shape, AgentInput, bodyA, bodyB, unk10, transform, AgentEntry, size, GskCache, Init, End, numPoints, dimA, dimB, unk3, GskAgentData, flags, cache, InitPenetrating, InitTriangle, GskAgentUtil, Create, CreateCached, CreateTyped: GUESS(low); offsets and sizes are from the listing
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

    // The place after the last byte.
    std::uint8_t* End() const
    {
        return reinterpret_cast<std::uint8_t*>(const_cast<GskCache*>(this)) + 4 + 2 * (dimA + 4 * dimB + numPoints);
    }

    std::uint8_t numPoints;  // 0
    std::uint8_t dimA;       // 1
    std::uint8_t dimB;       // 2
    std::uint8_t unk3;       // 3
};

struct GskAgentData
{
    std::uint8_t unk00[0xB];  // 00
    std::uint8_t flags;       // 0B
    GskCache     cache;       // 0C
};

void InitPenetrating(GskAgentData* a_data, const AgentShape* a_shapeA, const AgentShape* a_shapeB, const void* a_transform);  // callee at 0xc95760
void InitTriangle(GskAgentData* a_data, const AgentShape* a_shapeA, const AgentShape* a_shapeB, const void* a_transform);     // callee at 0xc95900

struct GskAgentUtil
{
    static void* Create(const AgentInput& a_input, AgentEntry* a_entry, GskAgentData* a_data);
    static void* CreateCached(AgentEntry* a_entry, GskAgentData* a_data, const void* a_shapeA, const void* a_shapeB);
    static void* CreateTyped(const AgentInput& a_input, AgentEntry* a_entry, GskAgentData* a_data);
};
