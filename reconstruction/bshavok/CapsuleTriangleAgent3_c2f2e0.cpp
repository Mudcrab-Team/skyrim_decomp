// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original; the registration follows the style of merged 0xc7b460 (bshavok/hkpCollisionDispatcher_c7b460.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xc2f2e0 CapsuleTriangleAgent3::Register
// CI hash: 0xc2f2e0 ?Register@CapsuleTriangleAgent3@@SAXAEAVhkpCollisionDispatcher_b3ca60@@@Z
// Adapted bodies: none
#include "CapsuleTriangleAgent3_c2f2e0.h"

// Registers the agent for its two shape types.
void CapsuleTriangleAgent3::Register(hkpCollisionDispatcher_b3ca60& a_dispatcher)
{
    hkpCollisionDispatcher_b3ca60::Agent3Funcs funcs;
    funcs.createFunc = Create;
    funcs.processFunc = Process;
    funcs.sepNormalFunc = SepNormal;
    funcs.cleanupFunc = Cleanup;
    funcs.removePointFunc = RemovePoint;
    funcs.commitPotentialFunc = CommitPotential;
    funcs.createZombieFunc = CreateZombie;
    funcs.destroyFunc = Destroy;
    funcs.updateFilterFunc = nullptr;
    funcs.isPredictive = false;
    a_dispatcher.RegisterAgent3(funcs, hkpShapeType::kCapsule, hkpShapeType::kTriangle);
}
