// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, hkpCollisionAgent_c839c0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSphereTriangleAgent: EXE_RTTI STANDIN; only what these functions need is declared
// unk00, Create, contactId, cache, unk20: GUESS(low); offsets and sizes are from the listing
// TriangleCache: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpSphereTriangleAgent (hkpIterativeLinearCastAgent)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCollisionAgent_c839c0.h"

struct TriangleCache
{
    std::int32_t unk00;  // 00
};
class hkpSphereTriangleAgent : public hkpCollisionAgent
{
public:
    // No contacts yet.
    hkpSphereTriangleAgent(const AgentBody& a_body, hkpContactMgr* a_manager) :
        hkpCollisionAgent(a_manager),
        contactId(0xFFFF)
    {
        SetupTriangle(a_body.shape->vertices, cache);
    }
    virtual ~hkpSphereTriangleAgent();
    static hkpCollisionAgent* Create(void* a_unk1, const AgentBody& a_body, void* a_unk3, hkpContactMgr* a_manager);
    std::uint16_t contactId;    // 18
    TriangleCache cache;        // 1C
    std::uint8_t  unk20[0x10];  // 20
};
