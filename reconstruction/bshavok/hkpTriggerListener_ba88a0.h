// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpEntity, hkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// hkpEntity::world: CRASHLOGGER_PDB(59818@2026.10.24)
// removeEntity, RemoveEntityListener, hkpTriggerListener, Functionba88a0, listener, flags, body: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject); hkpEntity (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntity;
class hkpWorld
{
public:
    hkpEntity* removeEntity(hkBool& a_done, hkpEntity* a_entity);  // callee at 0xb54d10
};
class hkpEntity : public hkReferencedObject
{
public:
    hkpWorld* world;  // 10
    void RemoveEntityListener(void* a_listener);  // callee at 0xb4af40
};
class hkpTriggerListener : public hkReferencedObject
{
public:
    void Functionba88a0();
    void*         listener;  // 10
    std::uint8_t  flags;     // 18
    hkpEntity*    body;      // 20
};
