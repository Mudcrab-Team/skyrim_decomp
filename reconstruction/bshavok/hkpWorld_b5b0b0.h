// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld_b5b0b0: CRASHLOGGER_PDB(59818@2026.10.24); hkpWorld there, the address suffix is added here; hkpSimulation_b5b0b0, hkpSimulationIsland_b5b0b0, hkpEntity_b5b0b0 and hkpAction_b5b0b0 likewise
// simulation, activeSimulationIslands, inactiveSimulationIslands, broadPhase, kdTreeManager, autoUpdateTree, useHybridBroadphase, physicsDeltaTime, storageIndex, isInActiveIslandsArray, entities, island, simulationIsland, motionType, actions: CRASHLOGGER_PDB(59818@2026.10.24)
// stepDeltaTime, finishMtStep, attachActionToEntity, markTreeDirty, hkpStepResult, hkpSimulation, hkpWorld, hkJobQueue, hkJobThreadPool, hkpBroadPhase: SYMBOLS(tesv-2013-map)
// markForWrite, unmarkForWrite, checkDeterminism, updateTree, addAction, removeAction, HybridBroadPhaseStep, g_hybridBroadPhaseStep_3265218, HkpActionArray, data, size, capacityAndFlags, kStepResultSuccess, kMotionFixed, kNotStored, kCapacityMask, Unk_00-Unk_07, unk00, a_deltaTime, a_jobQueue, a_threadPool, a_action, a_entity: GUESS(low)
// hkpSimulation_b5b0b0, hkpSimulationIsland_b5b0b0, hkpAction_b5b0b0, hkpEntity_b5b0b0, hkpWorld_b5b0b0: STANDIN GUESS(low); partial view
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

class hkJobQueue;
class hkJobThreadPool;
class hkpBroadPhase;
struct hkpAction_b5b0b0;
struct hkpEntity_b5b0b0;

// What a simulation step reports; only success is told apart here.
enum hkpStepResult : std::int32_t
{
    kStepResultSuccess = 0,
};

// The simulation strategy a world runs. The slots before finishMtStep that no compared function calls keep their numbers.
class hkpSimulation_b5b0b0
{
public:
    virtual ~hkpSimulation_b5b0b0();                                                                  // 00
    virtual void Unk_01();                                                                            // 01
    virtual void Unk_02();                                                                            // 02
    virtual hkpStepResult stepDeltaTime(float a_deltaTime);                                           // 03
    virtual void Unk_04();                                                                            // 04
    virtual void Unk_05();                                                                            // 05
    virtual void Unk_06();                                                                            // 06
    virtual void Unk_07();                                                                            // 07
    virtual hkpStepResult finishMtStep(hkJobQueue* a_jobQueue, hkJobThreadPool* a_threadPool);        // 08

    std::uint8_t unk08[0x24];  // 08
    float physicsDeltaTime;  // 2C
};
static_assert(offsetof(hkpSimulation_b5b0b0, physicsDeltaTime) == 0x2C, "hkpSimulation_b5b0b0::physicsDeltaTime offset");

struct hkpSimulationIsland_b5b0b0
{
    static constexpr std::uint16_t kNotStored = 0xFFFF;

    void removeAction_b7be10(hkpAction_b5b0b0* a_action);  // callee at 0xb7be10, declared only
    void addAction_b7bda0(hkpAction_b5b0b0* a_action);  // callee at 0xb7bda0, declared only

    std::uint8_t unk00[0x2C];  // 00
    std::uint16_t storageIndex;  // 2C
    std::uint8_t unk2E[0x04];  // 2E
    std::uint8_t isInActiveIslandsArray : 2;  // 32
    std::uint8_t unk33[0x2D];  // 33
    hkArray<hkpEntity_b5b0b0*> entities;  // 60
};
static_assert(offsetof(hkpSimulationIsland_b5b0b0, storageIndex) == 0x2C, "hkpSimulationIsland_b5b0b0::storageIndex offset");
static_assert(offsetof(hkpSimulationIsland_b5b0b0, unk33) == 0x33, "hkpSimulationIsland_b5b0b0::isInActiveIslandsArray offset");
static_assert(offsetof(hkpSimulationIsland_b5b0b0, entities) == 0x60, "hkpSimulationIsland_b5b0b0::entities offset");

struct hkpAction_b5b0b0
{
    std::uint8_t unk00[0x18];  // 00
    hkpSimulationIsland_b5b0b0* island;  // 18
};
static_assert(offsetof(hkpAction_b5b0b0, island) == 0x18, "hkpAction_b5b0b0::island offset");

// Havok's array with 16-bit counts. The merged hkSmallArray is in hkpEntity_b4af40.h, whose hkpEntity clashes with
// the one of bhkRigidBody.h, which the world operations need.
struct HkpActionArray
{
    static constexpr std::uint16_t kCapacityMask = 0x3FFF;

    hkpAction_b5b0b0** data;  // 00
    std::uint16_t size;  // 08
    std::uint16_t capacityAndFlags;  // 0A
};

// The merged hkpEntity of bhkRigidBody.h keeps the island and the actions in unnamed ranges.
struct hkpEntity_b5b0b0
{
    static constexpr std::uint8_t kMotionFixed = 5;

    std::uint8_t unk00[0x130];  // 000
    hkpSimulationIsland_b5b0b0* simulationIsland;  // 130
    std::uint8_t unk138[0x28];  // 138
    std::uint8_t motionType;  // 160
    std::uint8_t unk161[0x13F];  // 161
    HkpActionArray actions;  // 2A0
};
static_assert(offsetof(hkpEntity_b5b0b0, simulationIsland) == 0x130, "hkpEntity_b5b0b0::simulationIsland offset");
static_assert(offsetof(hkpEntity_b5b0b0, motionType) == 0x160, "hkpEntity_b5b0b0::motionType offset");
static_assert(offsetof(hkpEntity_b5b0b0, actions) == 0x2A0, "hkpEntity_b5b0b0::actions offset");

// The step of the optional hybrid broad phase; null unless it was installed.
using HybridBroadPhaseStep = void (*)(hkpBroadPhase* a_broadPhase, float a_deltaTime);
extern HybridBroadPhaseStep g_hybridBroadPhaseStep_3265218;  // external: 0x3265218

// The merged hkpWorld views end before these members or leave them unnamed, and the merged units of the callees
// each name the world by a placeholder of their own; here all of them are called on one object.
class hkpWorld_b5b0b0
{
public:
    // Advances the world by a_deltaTime in the calling thread.
    hkpStepResult stepDeltaTime(float a_deltaTime);  // compared: 0xb5b0b0
    // Ends a step that several threads worked on.
    hkpStepResult finishMtStep(hkJobQueue* a_jobQueue, hkJobThreadPool* a_threadPool);  // compared: 0xb5b320
    // Lists an action at an entity and brings the entity and the action into one island.
    void attachActionToEntity(hkpAction_b5b0b0* a_action, hkpEntity_b5b0b0* a_entity);  // compared: 0xb5c060

    void markForWrite_b58b50();  // callee at 0xb58b50, declared only
    void unmarkForWrite_b58b80();  // callee at 0xb58b80, declared only
    void checkDeterminism_b7c220();  // callee at 0xb7c220, declared only
    void markTreeDirty_b5c310();  // callee at 0xb5c310, declared only
    // The callers pass both arguments on; the merged unit of the callee declares none, as it only hands them through.
    void updateTree_b5c330(hkJobQueue* a_jobQueue, hkJobThreadPool* a_threadPool);  // callee at 0xb5c330, declared only

    std::uint8_t unk00[0x10];  // 000
    hkpSimulation_b5b0b0* simulation;  // 010
    std::uint8_t unk18[0x28];  // 018
    hkArray<hkpSimulationIsland_b5b0b0*> activeSimulationIslands;  // 040
    hkArray<hkpSimulationIsland_b5b0b0*> inactiveSimulationIslands;  // 050
    std::uint8_t unk60[0x28];  // 060
    hkpBroadPhase* broadPhase;  // 088
    void* kdTreeManager;  // 090
    bool autoUpdateTree;  // 098
    std::uint8_t unk99[0xB0];  // 099
    bool useHybridBroadphase;  // 149
};
static_assert(offsetof(hkpWorld_b5b0b0, simulation) == 0x10, "hkpWorld_b5b0b0::simulation offset");
static_assert(offsetof(hkpWorld_b5b0b0, activeSimulationIslands) == 0x40, "hkpWorld_b5b0b0::activeSimulationIslands offset");
static_assert(offsetof(hkpWorld_b5b0b0, broadPhase) == 0x88, "hkpWorld_b5b0b0::broadPhase offset");
static_assert(offsetof(hkpWorld_b5b0b0, useHybridBroadphase) == 0x149, "hkpWorld_b5b0b0::useHybridBroadphase offset");
