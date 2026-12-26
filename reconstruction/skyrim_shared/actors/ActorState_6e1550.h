// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorState, ActorState1, ActorState2, sitSleepState, flyState, lifeState, knockState, meleeAttackState, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, unk14: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::Function6e1550, movement, SaveByte, SaveWord, a_buffer, a_value: GUESS(low); movement stands for the first fourteen bits, which are saved together
#pragma once

#include <cstddef>
#include <cstdint>

#include "../saveload/BGSSaveGameBuffer_17ad80.h"

// Writes one value of one byte.
inline void SaveByte(BGSSaveGameBuffer* a_buffer, std::uint8_t a_value)
{
    a_buffer->SaveValue(a_value);
}

// Writes one value of two bytes.
inline void SaveWord(BGSSaveGameBuffer* a_buffer, std::uint16_t a_value)
{
    a_buffer->SaveValue(a_value);
}

class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t movement : 14;         // 0:00
        std::uint32_t sitSleepState : 4;     // 0:14
        std::uint32_t flyState : 3;          // 0:18
        std::uint32_t lifeState : 4;         // 0:21
        std::uint32_t knockState : 3;        // 0:25
        std::uint32_t meleeAttackState : 4;  // 0:28
    };
    static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

    struct ActorState2
    {
        std::uint32_t talkingToPlayer : 1;  // 0:00
        std::uint32_t forceRun : 1;         // 0:01
        std::uint32_t forceSneak : 1;       // 0:02
        std::uint32_t headTracking : 1;     // 0:03
        std::uint32_t reanimating : 1;      // 0:04
        std::uint32_t weaponState : 3;      // 0:05
        std::uint32_t wantBlocking : 1;     // 0:08
        std::uint32_t flightBlocked : 1;    // 0:09
        std::uint32_t recoil : 2;           // 0:10
        std::uint32_t allowFlying : 1;      // 0:12
        std::uint32_t staggered : 1;        // 0:13
        std::uint32_t unk14 : 18;           // 0:14
    };
    static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

    virtual ~ActorState();  // 00

    void Function6e1550(BGSSaveGameBuffer* a_buffer) const;  // compared: 0x6e1550

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(offsetof(ActorState, actorState1) == 0x08, "ActorState::actorState1 offset");
static_assert(offsetof(ActorState, actorState2) == 0x0C, "ActorState::actorState2 offset");
