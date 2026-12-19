// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xc83a40 hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_::Create
// Adapted bodies: none
#include "hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent__c83a40.h"

// Builds the agent in the thread's memory router and fills it from the first body's shape.
hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_* hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_::Create(const hkpCdBody* a_bodyA, const void*, const void*, hkpContactMgr* a_mgr)
{
    void* memory = AllocateBlock(sizeof(hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_));
    return new (memory) hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_(a_bodyA, a_mgr);
}
