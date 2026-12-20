// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts; through hkbNode.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAngularDashpotAction, hkpDashpotAction, hkpMotorAction, hkpMouseSpringAction, hkpReorientAction, hkpSpringAction, hkpConstraintChainInstanceAction, hkpAction: EXE_RTTI
// hkpWorld, hkpSimulationIsland, world, island, userData, name: CRASHLOGGER_PDB(59818@2026.10.24); members of hkpAction
// GetVtable, VtableOf, rotation, points, impulse, axis, spinRate, gain, active, positionInLocal, positionInWorld, springValues, lastForce, positionInA, positionInB, restLength, onCompression, onExtension, constraintInstance, unk38, unk58, unk68, unk78, buffer, flag, a_flag: GUESS(low); only the class sizes matter to these functions
// entity, entityA, entityB, strength, damping, applyCallbacks, rotationAxis, upAxis: GUESS(low)
#pragma once

#include "hkbNode.h"

class hkpWorld;
class hkpSimulationIsland;

class hkpAction : public hkReferencedObject
{
public:
    // Keeps the loaded data; the name decides for itself what it has to fix up.
    hkpAction(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        name(a_flag)
    {}

    hkpWorld*            world;     // 10
    hkpSimulationIsland* island;    // 18
    std::uint64_t        userData;  // 20
    hkStringPtr          name;      // 28
};
static_assert(sizeof(hkpAction) == 0x30, "hkpAction size");

// The bodies an action works on are kept by the classes between hkpAction and the ones below;
// those bases are not modelled, so their words are declared on the classes themselves.
class hkpAngularDashpotAction : public hkpAction
{
public:
    hkpAngularDashpotAction(hkFinishLoadedObjectFlag a_flag) : hkpAction(a_flag) {}

    static const void* GetVtable();

    std::uint64_t entityA;       // 30
    std::uint64_t entityB;       // 38
    float         rotation[4];   // 40
    float         strength;      // 50
    float         damping;       // 54
    std::uint64_t unk58;         // 58
};
static_assert(sizeof(hkpAngularDashpotAction) == 0x60, "hkpAngularDashpotAction size");

class hkpDashpotAction : public hkpAction
{
public:
    hkpDashpotAction(hkFinishLoadedObjectFlag a_flag) : hkpAction(a_flag) {}

    static const void* GetVtable();

    std::uint64_t entityA;       // 30
    std::uint64_t entityB;       // 38
    float         points[2][4];  // 40
    float         strength;      // 60
    float         damping;       // 64
    float         impulse[4];    // 68
    std::uint64_t unk78;         // 78
};
static_assert(sizeof(hkpDashpotAction) == 0x80, "hkpDashpotAction size");

class hkpMotorAction : public hkpAction
{
public:
    hkpMotorAction(hkFinishLoadedObjectFlag a_flag) : hkpAction(a_flag) {}

    static const void* GetVtable();

    std::uint64_t entity;    // 30
    std::uint64_t unk38;     // 38
    float         axis[4];   // 40
    float         spinRate;  // 50
    float         gain;      // 54
    std::uint64_t active;    // 58
};
static_assert(sizeof(hkpMotorAction) == 0x60, "hkpMotorAction size");

class hkpMouseSpringAction : public hkpAction
{
public:
    hkpMouseSpringAction(hkFinishLoadedObjectFlag a_flag) : hkpAction(a_flag) {}

    static const void* GetVtable();

    std::uint64_t entity;               // 30
    std::uint64_t unk38;                // 38
    float         positionInLocal[4];   // 40
    float         positionInWorld[4];   // 50
    float         springValues[8];      // 60
    std::uint64_t applyCallbacks[2];    // 80
};
static_assert(sizeof(hkpMouseSpringAction) == 0x90, "hkpMouseSpringAction size");

class hkpReorientAction : public hkpAction
{
public:
    hkpReorientAction(hkFinishLoadedObjectFlag a_flag) : hkpAction(a_flag) {}

    static const void* GetVtable();

    std::uint64_t entity;           // 30
    std::uint64_t unk38;            // 38
    float         rotationAxis[4];  // 40
    float         upAxis[4];        // 50
    float         strength;         // 60
    float         damping;          // 64
    std::uint64_t unk68;            // 68
};
static_assert(sizeof(hkpReorientAction) == 0x70, "hkpReorientAction size");

class hkpSpringAction : public hkpAction
{
public:
    hkpSpringAction(hkFinishLoadedObjectFlag a_flag) : hkpAction(a_flag) {}

    static const void* GetVtable();

    std::uint64_t entityA;            // 30
    std::uint64_t entityB;            // 38
    float         lastForce[4];       // 40
    float         positionInA[4];     // 50
    float         positionInB[4];     // 60
    float         restLength;         // 70
    float         strength;           // 74
    float         damping;            // 78
    bool          onCompression;      // 7C
    bool          onExtension;        // 7D
};
static_assert(sizeof(hkpSpringAction) == 0x80, "hkpSpringAction size");

class hkpConstraintChainInstanceAction : public hkpAction
{
public:
    hkpConstraintChainInstanceAction(hkFinishLoadedObjectFlag a_flag) : hkpAction(a_flag) {}

    static const void* GetVtable();

    std::uint64_t constraintInstance;  // 30
};
static_assert(sizeof(hkpConstraintChainInstanceAction) == 0x38, "hkpConstraintChainInstanceAction size");
