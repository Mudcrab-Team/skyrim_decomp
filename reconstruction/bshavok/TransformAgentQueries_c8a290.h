// Source exposure: mixed (the pinned image listing; CrashLogger PDB layouts; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TransformAgentQueries, GetPenetrations, GetClosestPoints: GUESS(low) STANDIN; the queries of the agent for a shape that carries a transform of its own
// TransformedShapec8a290, childShape, transform, unk20, unk30: GUESS(low) STANDIN
// Transformaa43a0, columns, SetMul: GUESS(low) STANDIN
// Dispatcherc8a290, AgentFuncsc8a290, CollisionInputc8a290: GUESS(low) STANDIN; views of hkpCollisionDispatcher, its AgentFuncs and hkpCollisionInput. bshavok/hkpWorld_b5a190.h declares the two functions with void* where this unit passes a collector; bshavok/hkpCollisionDispatcher_c7b460.h has typed functions, but declares the same names as hkpWorld_b5a190.h, whose hkpCdBody and hkpShape are needed here
// GetPenetrationsFunc, GetClosestPointFunc: GUESS(low); aliases for the function types in the CrashLogger layout
// agent2Types, agent2Func, createFunc, getPenetrationsFunc, getClosestPointFunc, linearCastFunc, isFlipped, isPredictive, dispatcher: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCdBodyPairCollector, hkpCdPointCollector: CRASHLOGGER_PDB(59818@2026.10.24)
// FuncsFor, unk000, unk6B0, a_typeA, a_typeB, a_bodyA, a_bodyB, a_input, a_collector, a_a, a_b: GUESS(low)
// hkpShape, hkpCdBody, hkBool: declared in bshavok/hkpWorld_b5a190.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkpWorld_b5a190.h"

class hkpCdBodyPairCollector;
class hkpCdPointCollector;
struct CollisionInputc8a290;

// A rotation and a translation.
struct Transformaa43a0
{
    // Becomes the product of two transforms.
    void SetMul(const Transformaa43a0& a_a, const Transformaa43a0& a_b);  // callee at 0xaa43a0

    __m128 columns[4];  // 00
};
static_assert(sizeof(Transformaa43a0) == 0x40, "transform size");

// The functions registered for one pair of shape types.
struct AgentFuncsc8a290
{
    using GetPenetrationsFunc = void (*)(const hkpCdBody&, const hkpCdBody&, const CollisionInputc8a290&, hkpCdBodyPairCollector&);
    using GetClosestPointFunc = void (*)(const hkpCdBody&, const hkpCdBody&, const CollisionInputc8a290&, hkpCdPointCollector&);

    void*               createFunc;           // 00
    GetPenetrationsFunc getPenetrationsFunc;  // 08
    GetClosestPointFunc getClosestPointFunc;  // 10
    void*               linearCastFunc;       // 18
    hkBool              isFlipped;            // 20
    hkBool              isPredictive;         // 21
};
static_assert(sizeof(AgentFuncsc8a290) == 0x28, "AgentFuncs size");

struct Dispatcherc8a290
{
    // Looks up the functions for two shapes by their types.
    const AgentFuncsc8a290& FuncsFor(std::int32_t a_typeA, std::int32_t a_typeB) const { return agent2Func[agent2Types[a_typeA][a_typeB]]; }

    std::uint8_t     unk000[0x2B0];        // 000
    std::uint8_t     agent2Types[32][32];  // 2B0
    std::uint8_t     unk6B0[0x400];        // 6B0
    AgentFuncsc8a290 agent2Func[64];       // AB0
};
static_assert(offsetof(Dispatcherc8a290, agent2Func) == 0xAB0, "agent function table offset");

struct CollisionInputc8a290
{
    const Dispatcherc8a290* dispatcher;  // 00
};

// A shape that places a child shape by a transform.
class TransformedShapec8a290 : public hkpShape
{
public:
    std::uint64_t   unk20;       // 20
    const hkpShape* childShape;  // 28
    std::uint64_t   unk30[4];    // 30
    Transformaa43a0 transform;   // 50
};
static_assert(offsetof(TransformedShapec8a290, transform) == 0x50, "transform offset");

struct TransformAgentQueries
{
    static void GetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const CollisionInputc8a290& a_input, hkpCdPointCollector& a_collector);
    static void GetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const CollisionInputc8a290& a_input, hkpCdBodyPairCollector& a_collector);
};
