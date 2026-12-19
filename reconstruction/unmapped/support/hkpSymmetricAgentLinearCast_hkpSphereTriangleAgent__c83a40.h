// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; Havok class names as known publicly).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkpCollisionAgent, hkpSphereTriangleAgent, hkpContactMgr, hkpCdBody, hkpShape: GUESS(low) STANDIN; partial views of the Havok classes by their public names
// hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_: CRASHLOGGER_PDB(59818@2026.10.24); the spelling of the template instance
// unk18, unk1C, shapeData, ExportTo: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkReferencedObjectInlineView.h"

class hkpContactMgr;

// A member of the shape that exports its data into the agent.
struct ShapeData
{
    void ExportTo(void* a_dst);  // callee at 0xc938a0
};

struct hkpShape
{
    std::uint8_t unk00[0x30];  // 00
    ShapeData shapeData;  // 30
};

struct hkpCdBody
{
    hkpShape* shape;  // 00
};

class hkpCollisionAgent : public hkReferencedObjectInlineView
{
public:
    explicit hkpCollisionAgent(hkpContactMgr* a_mgr)
        : contactMgr(a_mgr)
        , unk18(0xFFFF)
    {
    }
    virtual void Vfunc01();

    hkpContactMgr* contactMgr;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A[0x2];  // 1A
    std::uint8_t unk1C[0x14];  // 1C
};

class hkpSphereTriangleAgent : public hkpCollisionAgent
{
public:
    hkpSphereTriangleAgent(const hkpCdBody* a_body, hkpContactMgr* a_mgr)
        : hkpCollisionAgent(a_mgr)
    {
        a_body->shape->shapeData.ExportTo(unk1C);
    }
    void Vfunc01() override;
};

class hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_ : public hkpSphereTriangleAgent
{
public:
    hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_(const hkpCdBody* a_body, hkpContactMgr* a_mgr)
        : hkpSphereTriangleAgent(a_body, a_mgr)
    {
    }
    static hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_* Create(const hkpCdBody* a_bodyA, const void* a_bodyB, const void* a_input, hkpContactMgr* a_mgr);  // compared: 0xc83a40
    void Vfunc01() override;
};
static_assert(sizeof(hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_) == 0x30, "the allocation size the creator requests");
