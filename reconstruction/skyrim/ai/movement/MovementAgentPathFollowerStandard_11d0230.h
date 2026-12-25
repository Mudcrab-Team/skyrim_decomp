// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the state type is the accepted
// PathFollowerStateFollowPathToParameter unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, Function11d0230: GUESS(low); the class and this address's purpose
// speed154, speed158, speedD8, state148, mode118, payloadD0: GUESS(low); the members the body reads and writes
// PathFollowerStateFollowPathToParameter: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstdint>

#include "skyrim_shared/pathfinding/PathFollowerStateFollowPathToParameter_1245e50.h"

class MovementAgentPathFollowerStandard
{
public:
    void Function11d0230(void* a_context);  // compared: 0x11d0230

    std::uint8_t unknown00[0x80];  // 00
    PathFollowerStateFollowPathToParameter state;  // 80
    std::uint8_t unknownA0[0x30];  // A0
    std::uint64_t payloadD0;       // D0
    float         speedD8;         // D8
    std::uint8_t  unknownDC[0x3C]; // DC
    std::uint32_t mode118;         // 118
    std::uint8_t  unknown11C[0x2C]; // 11C
    PathFollowerStateFollowPathToParameter* state148;  // 148
    std::uint8_t  unknown150[0x4]; // 150
    float         speed154;        // 154
    float         speed158;        // 158
    std::uint8_t  unknown15C[0x4]; // 15C
};
static_assert(sizeof(MovementAgentPathFollowerStandard) == 0x160, "MovementAgentPathFollowerStandard stand-in size");
