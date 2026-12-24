// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpContactMgr, hkpCollisionAgent: EXE_RTTI STANDIN; only what these functions need is declared
// contactManager, unk00, vertices, shape, SetupTriangle: GUESS(low); offsets and sizes are from the listing
// AgentShape, AgentBody, TriangleCache: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkReferencedObject_aac9a0.h"

class hkpContactMgr;
class hkpCollisionAgent : public hkReferencedObject
{
public:
    explicit hkpCollisionAgent(hkpContactMgr* a_manager) : contactManager(a_manager) {}
    virtual ~hkpCollisionAgent();
    hkpContactMgr* contactManager;  // 10
};
struct AgentShape
{
    std::uint8_t unk00[0x30];  // 00
    __m128    vertices[4];     // 30
};
struct AgentBody
{
    const AgentShape* shape;  // 00
};
struct TriangleCache;
void SetupTriangle(const __m128* a_vertices, TriangleCache& a_cache);  // callee at 0xc938a0
