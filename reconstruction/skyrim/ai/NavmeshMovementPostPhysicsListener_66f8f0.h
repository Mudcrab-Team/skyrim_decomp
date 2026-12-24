// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through BSTArray.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldPostSimulationListener, NavmeshMovementPostPhysicsListener: EXE_RTTI; the image has the second one in an unnamed namespace
// hkpWorldPostSimulationListener::postSimulationCallback, ::inactiveEntityMovedCallback, hkpWorld, hkpEntity: CRASHLOGGER_PDB(59818@2026.10.24); the second function name from its function table type
// Container6bd730: GUESS(low) STANDIN; a container that empties itself when it goes, of a type not known
// Container6bd730::Clear, ::unk00, ::count, a_release, a_world, a_entity, NavmeshMovementPostPhysicsListener::unk08, ::unk108: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class hkpEntity;
class hkpWorld;

// Empties itself before its element count goes away.
class Container6bd730
{
public:
    ~Container6bd730() { Clear(true); }
    void Clear(bool a_release);

    std::uint8_t unk00[0xF8];  // 00
    BSTArrayBase count;        // F8
};
static_assert(sizeof(Container6bd730) == 0x100, "Container6bd730 size");

class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener() {}                   // 00
    virtual void postSimulationCallback(hkpWorld* a_world) = 0;    // 01
    virtual void inactiveEntityMovedCallback(hkpEntity* a_entity);  // 02
};

class NavmeshMovementPostPhysicsListener : public hkpWorldPostSimulationListener
{
public:
    NavmeshMovementPostPhysicsListener();
    ~NavmeshMovementPostPhysicsListener() override = default;  // 00
    void postSimulationCallback(hkpWorld* a_world) override;   // 01

    Container6bd730 unk08;  // 08
    std::uint64_t unk108;   // 108
};
static_assert(sizeof(NavmeshMovementPostPhysicsListener) == 0x110, "NavmeshMovementPostPhysicsListener size");
