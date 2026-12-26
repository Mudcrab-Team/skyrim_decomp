// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMeshObstacleManager: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshObstacleManager::Function4cd090, unk000, holders, unk1F8, holderCount, Target4cd090, refCount, Holder4cd090, unk00, Function4d6320, a_holder, a_out, TargetPtr4cd090, target, Function11e75a0, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A shared object that deletes itself with its last reference.
class Target4cd090
{
public:
    virtual ~Target4cd090();  // 00

    long refCount;  // 08
};
static_assert(offsetof(Target4cd090, refCount) == 0x8, "Target4cd090::refCount offset");

class Holder4cd090
{
public:
    std::uint8_t  unk00[0x38];  // 00
    Target4cd090* target;       // 38
};
static_assert(offsetof(Holder4cd090, target) == 0x38, "Holder4cd090::target offset");

// Holds a reference to a target for the length of a scope.
class TargetPtr4cd090
{
public:
    // Holds nothing yet.
    TargetPtr4cd090() : target(nullptr) {}

    // Gives the reference back; the last one destroys the target.
    ~TargetPtr4cd090()
    {
        Target4cd090* const object = target;
        // Atomic because other threads may hold the same target.
        if (object != nullptr && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
            delete object;
        }
    }

    Target4cd090* target;  // 00
};

bool Function4d6320(const Holder4cd090* a_holder, Target4cd090** a_out);  // callee at 0x4d6320; hands out the holder's target with a new reference
void Function11e75a0(Target4cd090* a_target);  // callee at 0x11e75a0

class NavMeshObstacleManager
{
public:
    void Function4cd090();  // compared: 0x4cd090

    std::uint8_t   unk000[0x1F0];  // 000
    Holder4cd090** holders;        // 1F0
    std::uint64_t  unk1F8;         // 1F8
    std::uint32_t  holderCount;    // 200
};
static_assert(offsetof(NavMeshObstacleManager, holders) == 0x1F0, "NavMeshObstacleManager::holders offset");
static_assert(offsetof(NavMeshObstacleManager, holderCount) == 0x200, "NavMeshObstacleManager::holderCount offset");
