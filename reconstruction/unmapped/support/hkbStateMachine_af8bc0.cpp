// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed, bshavok/hkVtableClassRegistry_b2ebd0.h, gamebryo/niparticle/Ownerace8d0.h and unmapped/support/Objace660.h, labelled there; the pinned image listing; declarations of bshavok/hkbStateMachine_adf9e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; adapted bodies: hkbStateMachine_af8bc0::getNestedStateMachineInfo.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaf8bc0 hkbStateMachine_af8bc0::getNestedStateMachineInfo
// CI hash: 0xaf8bc0 ?getNestedStateMachineInfo@hkbStateMachine_af8bc0@@QEAAPEBUStateMachineInfo_af8bc0@@AEBVOwnerace8d0@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_f_o2.cpp:610
// Adapted bodies: hkbStateMachine_af8bc0::getNestedStateMachineInfo, from src/f4staging/f4blk_141890000_f_o2.cpp (0x14189fd40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkbStateMachine_af8bc0.h"

#include "Objace660.h"

// Looks up this machine in the graph's transition data and returns the entry of the state machine nested in the
// given state. Returns null when the graph has no such data, this machine is not listed, its entry has no state
// indices, or the state has no nested machine.
const StateMachineInfo_af8bc0* hkbStateMachine_af8bc0::getNestedStateMachineInfo(const Ownerace8d0& graph, int stateIndex)
{
    // The graph's data and the node number are read through functions that main names on other classes, hence the
    // views below.
    // NOTE: original asks for the data twice, once for the test and once for the value.
    if (graph.Ownerace8d0::Slot2()) {
        GlobalTransitionData_af8bc0* data = static_cast<GlobalTransitionData_af8bc0*>(graph.Ownerace8d0::Slot2());
        Objace660* templates = reinterpret_cast<Objace660*>(const_cast<Ownerace8d0*>(&graph));
        int index = static_cast<int>(data->nodeToIndexMap.getWithDefault(
            templates->Functionace660(reinterpret_cast<DataAace660*>(this)), kNoIndex_af8bc0));
        if (index >= 0) {
            const StateIndices_af8bc0* stateIndices = data->stateMachineInfos[index].stateIndices;
            if (stateIndices) {
                int nestedIndex = stateIndices->data[stateIndex];
                if (nestedIndex != kNoIndex_af8bc0) {
                    return &data->stateMachineInfos[nestedIndex];
                }
            }
        }
    }
    return nullptr;
}
