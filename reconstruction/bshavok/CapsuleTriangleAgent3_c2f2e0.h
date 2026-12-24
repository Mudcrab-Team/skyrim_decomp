// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original; the registration follows the style of merged 0xc7b460 (bshavok/hkpCollisionDispatcher_c7b460.cpp).
// SPDX-License-Identifier: CC0-1.0
// CapsuleTriangleAgent3, Register, Create, Destroy, Cleanup, RemovePoint, CommitPotential, CreateZombie, SepNormal, Process, a_dispatcher, a_input, a_entry, a_data, a_manager, a_owner, a_id, a_similarity, a_normal, a_output: GUESS(low) STANDIN; the agent is named by the two shape types that it registers, each function by the Agent3Funcs member it fills
#pragma once

#include "bshavok/hkpCollisionDispatcher_b3ca60.h"

// The streamed agent for a Capsule shape against a Triangle shape.
struct CapsuleTriangleAgent3
{
    static void* Create(const hkpAgent3Input& a_input, hkpAgentEntry* a_entry, void* a_data);  // at 0xc2eba0
    static void Destroy(hkpAgentEntry* a_entry, void* a_data, hkpContactMgr* a_manager, hkpConstraintOwner& a_owner, hkpCollisionDispatcher* a_dispatcher);  // at 0xc2f2d0
    static void* Cleanup(hkpAgentEntry* a_entry, void* a_data, hkpContactMgr* a_manager, hkpConstraintOwner& a_owner);  // at 0xc2f1d0
    static void RemovePoint(hkpAgentEntry* a_entry, void* a_data, std::uint16_t a_id);  // at 0xc2f250
    static void CommitPotential(hkpAgentEntry* a_entry, void* a_data, std::uint16_t a_id);  // at 0xc2f280
    static void CreateZombie(hkpAgentEntry* a_entry, void* a_data, std::uint16_t a_id);  // at 0xc2f2c0
    static void SepNormal(const hkpAgent3Input& a_input, hkpAgentEntry* a_entry, void* a_data, void* a_normal);  // at 0xc2f050
    static void* Process(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, void* a_data, void* a_similarity, hkpProcessCollisionOutput& a_output);  // at 0xc2ebf0
    static void Register(hkpCollisionDispatcher_b3ca60& a_dispatcher);  // compared: 0xc2f2e0
};
