// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed, bshavok/hkVtableClassRegistry_b2ebd0.h, gamebryo/niparticle/Ownerace8d0.h and unmapped/support/Objace660.h, labelled there; the pinned image listing; declarations of bshavok/hkbStateMachine_adf9e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; adapted bodies: hkbStateMachine_af8bc0::getNestedStateMachineInfo.
// hkbStateMachine_af8bc0: GUESS(low) STANDIN; partial view of hkbStateMachine (bshavok/hkbStateMachine_adf9e0.h) which lacks this method; only what the code uses is declared
// hkbStateMachine_af8bc0::getNestedStateMachineInfo: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// index, nestedIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// StateMachineInfo_af8bc0, GlobalTransitionData_af8bc0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// NodeIndexMap_af8bc0, StateIndices_af8bc0: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// NodeIndexMap_af8bc0::getWithDefault, node, def, stateIndices, data, graph, stateIndex: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// map, stateMachineInfos, nodeToIndexMap: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// kNoIndex_af8bc0, unk00, unk18, unk28: GUESS(low)
// Ownerace8d0, Slot2: from gamebryo/niparticle/Ownerace8d0.h, labelled there
// Objace660, DataAace660, Functionace660: from unmapped/support/Objace660.h, labelled there (included by the .cpp)
// Mapb2ebd0, Functionaa6960: from bshavok/hkVtableClassRegistry_b2ebd0.h, labelled there
// templates: GUESS(low)
#pragma once

#include "../../bshavok/hkVtableClassRegistry_b2ebd0.h"
#include "../../gamebryo/niparticle/Ownerace8d0.h"

#include <cstddef>
#include <cstdint>

// The map's answer for a node it does not hold.
constexpr std::intptr_t kNoIndex_af8bc0 = -1;

// The graph's map from a node to its number, typed over the untyped map.
struct NodeIndexMap_af8bc0
{
    // Returns the number stored for the node, or the given default when the map does not hold it.
    std::intptr_t getWithDefault(const void* node, std::intptr_t def)
    {
        return reinterpret_cast<std::intptr_t>(map.Functionaa6960(node, reinterpret_cast<void*>(def)));
    }

    Mapb2ebd0 map;  // 00
};

// The array of state indices that an entry points to.
struct StateIndices_af8bc0
{
    std::int32_t* data;  // 00
};

// One entry of the graph's list of state machines.
struct StateMachineInfo_af8bc0
{
    std::uint64_t unk00[4];             // 00
    StateIndices_af8bc0* stateIndices;  // 20
    std::uint64_t unk28;                // 28
};

// What the graph's shared transition data holds that this code reads.
struct GlobalTransitionData_af8bc0
{
    std::uint64_t unk00[2];                      // 00
    StateMachineInfo_af8bc0* stateMachineInfos;  // 10
    std::uint64_t unk18[3];                      // 18
    NodeIndexMap_af8bc0 nodeToIndexMap;          // 30
};

static_assert(sizeof(StateMachineInfo_af8bc0) == 0x30, "StateMachineInfo size");
static_assert(offsetof(GlobalTransitionData_af8bc0, nodeToIndexMap) == 0x30, "map offset");

// A view of the state machine, for the one method below.
class hkbStateMachine_af8bc0
{
  public:
    const StateMachineInfo_af8bc0* getNestedStateMachineInfo(const Ownerace8d0& graph, int stateIndex);
};
