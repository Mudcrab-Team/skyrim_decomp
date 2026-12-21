// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xcc3720 hkpGskfAgent::hkpGskfAgent
// CI hash: 0xcc3720 ??0hkpGskfAgent@@QEAA@AEBVhkpCdBody@@0PEAVhkpContactMgr@@@Z
// Adapted bodies: none.
#include "hkpGskfAgent_cc3720.h"

// Passes the arguments to the base and clears the member.
hkpGskfAgent::hkpGskfAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, hkpContactMgr* a_manager) :
    hkpGskBaseAgent(a_bodyA, a_bodyB, a_manager),
    unk40()
{
}
