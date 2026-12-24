// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original; the registration follows the style of merged 0xc7b460 (bshavok/hkpCollisionDispatcher_c7b460.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb3ca60 BridgeAgent3::Register
// CI hash: 0xb3ca60 ?Register@BridgeAgent3@@SAXAEAVhkpCollisionDispatcher_b3ca60@@@Z
// Adapted bodies: none
#include "hkpCollisionDispatcher_b3ca60.h"

// Registers the agent for every pair of shape types.
void BridgeAgent3::Register(hkpCollisionDispatcher_b3ca60& a_dispatcher)
{
    hkpCollisionDispatcher_b3ca60::Agent3Funcs funcs;
    funcs.commitPotentialFunc = CommitPotential;
    funcs.createZombieFunc = CreateZombie;
    funcs.removePointFunc = RemovePoint;
    funcs.createFunc = Create;
    funcs.processFunc = Process;
    funcs.destroyFunc = Destroy;
    funcs.updateFilterFunc = UpdateFilter;
    funcs.calcStatisticsFunc = CalcStatistics;
    funcs.invalidateTimFunc = InvalidateTim;
    funcs.warpTimeFunc = WarpTime;
    funcs.sepNormalFunc = nullptr;
    funcs.cleanupFunc = nullptr;
    funcs.isPredictive = true;
    a_dispatcher.RegisterAgent3(funcs, kAnyShapeType, kAnyShapeType);
}
