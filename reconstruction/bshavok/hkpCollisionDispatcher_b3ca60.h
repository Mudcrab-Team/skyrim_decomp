// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original; the registration follows the style of merged 0xc7b460 (bshavok/hkpCollisionDispatcher_c7b460.cpp).
// SPDX-License-Identifier: CC0-1.0
// hkpCollisionDispatcher_b3ca60: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkpCollisionDispatcher, under another name because the merged header declares it without RegisterAgent3
// Agent3Funcs, createFunc, destroyFunc, cleanupFunc, removePointFunc, commitPotentialFunc, createZombieFunc, updateFilterFunc, calcStatisticsFunc, invalidateTimFunc, warpTimeFunc, sepNormalFunc, processFunc, processMidphaseFunc, processPostMidphaseFunc, isPredictive, ignoreSymmetricVersion, reusePreviousEntry: CRASHLOGGER_PDB(59818@2026.10.24); the layout of Agent3FuncsIntern
// CreateFunc, DestroyFunc, CleanupFunc, PointFunc, UpdateFilterFunc, CalcStatisticsFunc, InvalidateTimFunc, WarpTimeFunc, SepNormalFunc, ProcessFunc, ProcessMidphaseFunc, ProcessPostMidphaseFunc: GUESS(low); aliases for the function types in that layout
// hkStatisticsCollector, hkpAgent3Input, hkpAgent3ProcessInput, hkpAgentEntry, hkpConstraintOwner, hkpProcessCollisionOutput, hkpShapeKeyTrackConsumer, hkpShapeKeyTrackWriter: CRASHLOGGER_PDB(59818@2026.10.24)
// RegisterAgent3, a_funcs, a_typeA, a_typeB, kAnyShapeType: GUESS(low)
// BridgeAgent3, Register, Create, Destroy, RemovePoint, CommitPotential, CreateZombie, UpdateFilter, CalcStatistics, InvalidateTim, WarpTime, Process, a_dispatcher, a_input, a_entry, a_data, a_manager, a_owner, a_id, a_bodyA, a_bodyB, a_collector, a_oldTime, a_newTime, a_similarity, a_output: GUESS(low) STANDIN; each function is named by the Agent3Funcs member it fills; most of them pass the call to a virtual function of a collision agent
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpCollisionDispatcher_c7b460.h"

class hkStatisticsCollector;
struct hkpAgent3Input;
struct hkpAgent3ProcessInput;
struct hkpAgentEntry;
class hkpConstraintOwner;
struct hkpProcessCollisionOutput;
struct hkpShapeKeyTrackConsumer;
struct hkpShapeKeyTrackWriter;

// The value that stands for every shape type.
constexpr hkpShapeType kAnyShapeType = static_cast<hkpShapeType>(-1);

class hkpCollisionDispatcher_b3ca60 : public hkpCollisionDispatcher
{
public:
    // The entry points of one streamed collision agent; the optional ones start out empty.
    struct alignas(16) Agent3Funcs
    {
        using CreateFunc = void* (*)(const hkpAgent3Input&, hkpAgentEntry*, void*);
        using DestroyFunc = void (*)(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&, hkpCollisionDispatcher*);
        using CleanupFunc = void* (*)(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&);
        using PointFunc = void (*)(hkpAgentEntry*, void*, std::uint16_t);
        using UpdateFilterFunc = void (*)(hkpAgentEntry*, void*, const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpContactMgr*, hkpConstraintOwner&);
        using CalcStatisticsFunc = void (*)(hkpAgentEntry*, void*, const hkpCollisionInput*, hkStatisticsCollector*);
        using InvalidateTimFunc = void (*)(hkpAgentEntry*, void*, const hkpCollisionInput&);
        using WarpTimeFunc = void (*)(hkpAgentEntry*, void*, float, float, const hkpCollisionInput&);
        using SepNormalFunc = void (*)(const hkpAgent3Input&, hkpAgentEntry*, void*, void*);
        using ProcessFunc = void* (*)(const hkpAgent3ProcessInput&, hkpAgentEntry*, void*, void*, hkpProcessCollisionOutput&);
        using ProcessMidphaseFunc = void* (*)(const hkpAgent3ProcessInput&, void*, hkpShapeKeyTrackWriter&);
        using ProcessPostMidphaseFunc = void* (*)(const hkpAgent3ProcessInput&, void*, hkpShapeKeyTrackConsumer&, hkpProcessCollisionOutput&);

        Agent3Funcs()
        {
            isPredictive = false;
            ignoreSymmetricVersion = false;
            reusePreviousEntry = false;
            updateFilterFunc = nullptr;
            calcStatisticsFunc = nullptr;
            invalidateTimFunc = nullptr;
            warpTimeFunc = nullptr;
            sepNormalFunc = nullptr;
            processMidphaseFunc = nullptr;
            processPostMidphaseFunc = nullptr;
        }

        CreateFunc              createFunc;               // 00
        DestroyFunc             destroyFunc;              // 08
        CleanupFunc             cleanupFunc;              // 10
        PointFunc               removePointFunc;          // 18
        PointFunc               commitPotentialFunc;      // 20
        PointFunc               createZombieFunc;         // 28
        UpdateFilterFunc        updateFilterFunc;         // 30
        CalcStatisticsFunc      calcStatisticsFunc;       // 38
        InvalidateTimFunc       invalidateTimFunc;        // 40
        WarpTimeFunc            warpTimeFunc;             // 48
        SepNormalFunc           sepNormalFunc;            // 50
        ProcessFunc             processFunc;              // 58
        ProcessMidphaseFunc     processMidphaseFunc;      // 60
        ProcessPostMidphaseFunc processPostMidphaseFunc;  // 68
        bool                    isPredictive;             // 70
        bool                    ignoreSymmetricVersion;   // 71
        bool                    reusePreviousEntry;       // 72
    };
    static_assert(offsetof(Agent3Funcs, isPredictive) == 0x70, "Agent3Funcs::isPredictive offset");
    static_assert(sizeof(Agent3Funcs) == 0x80, "Agent3Funcs size");

    void RegisterAgent3(const Agent3Funcs& a_funcs, hkpShapeType a_typeA, hkpShapeType a_typeB);  // callee at 0xb34f20
};

// The streamed agent that stands in for every pair of shapes without one of its own.
struct BridgeAgent3
{
    static void* Create(const hkpAgent3Input& a_input, hkpAgentEntry* a_entry, void* a_data);  // at 0xb3c8d0
    static void Destroy(hkpAgentEntry* a_entry, void* a_data, hkpContactMgr* a_manager, hkpConstraintOwner& a_owner, hkpCollisionDispatcher* a_dispatcher);  // at 0xb3c9b0
    static void RemovePoint(hkpAgentEntry* a_entry, void* a_data, std::uint16_t a_id);  // at 0xb3cb20
    static void CommitPotential(hkpAgentEntry* a_entry, void* a_data, std::uint16_t a_id);  // at 0xb3cb40
    static void CreateZombie(hkpAgentEntry* a_entry, void* a_data, std::uint16_t a_id);  // at 0xb3cb60
    static void UpdateFilter(hkpAgentEntry* a_entry, void* a_data, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager, hkpConstraintOwner& a_owner);  // at 0xb3c9d0
    static void CalcStatistics(hkpAgentEntry* a_entry, void* a_data, const hkpCollisionInput* a_input, hkStatisticsCollector* a_collector);  // at 0xb3ca00
    static void InvalidateTim(hkpAgentEntry* a_entry, void* a_data, const hkpCollisionInput& a_input);  // at 0xb3ca20
    static void WarpTime(hkpAgentEntry* a_entry, void* a_data, float a_oldTime, float a_newTime, const hkpCollisionInput& a_input);  // at 0xb3ca40
    static void* Process(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, void* a_data, void* a_similarity, hkpProcessCollisionOutput& a_output);  // at 0xb3c970
    static void Register(hkpCollisionDispatcher_b3ca60& a_dispatcher);  // compared: 0xb3ca60
};
