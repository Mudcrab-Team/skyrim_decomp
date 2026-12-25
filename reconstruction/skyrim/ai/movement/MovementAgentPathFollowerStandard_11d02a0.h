// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the state type is the accepted
// PathFollowerStateKeepLastDirection unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, Function11d02a0, Function11d1bb0: GUESS(low); the class, this setter and the float helper it calls
// state, direction, payloadE0, state148, mode118: GUESS(low); the state block, the direction passed to it, the payload and the two written members
// PathFollowerStateKeepLastDirection: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstdint>

#include "skyrim_shared/pathfinding/PathFollowerStateKeepLastDirection_1246b70.h"

class MovementAgentPathFollowerStandard
{
public:
    void Function11d02a0(void* a_context);  // compared: 0x11d02a0
    float Function11d1bb0();                // 0x11d1bb0; declared only, the callee is external

    std::uint8_t unknown00[0xA0];  // 00
    PathFollowerStateKeepLastDirection state;  // A0
    std::uint8_t unknownC0[0x20];  // C0
    std::uint64_t payloadE0;       // E0
    Direction1246b70 direction;    // E8
    std::uint8_t unknownF4[0x24];  // F4
    std::uint32_t mode118;         // 118
    std::uint8_t unknown11C[0x2C]; // 11C
    PathFollowerStateKeepLastDirection* state148;  // 148
    std::uint8_t unknown150[0x10]; // 150
};
static_assert(sizeof(MovementAgentPathFollowerStandard) == 0x160, "MovementAgentPathFollowerStandard stand-in size");
